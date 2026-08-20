//
// Created by Pornchanok Nomrawi on 12/1/25.
//

#include "PuzzleApp.h"



PuzzleApp::PuzzleApp(int row, int col, std::vector<std::vector<int>> *board)
: ml::Application(sf::VideoMode({static_cast<unsigned>(row * 250),
                static_cast<unsigned>(col * 250)}, 32),"Sliding Puzzle"),
_grid(sf::Vector2u{static_cast<unsigned>(col), static_cast<unsigned>(row)}),
tiles(row*col),
_row(row),
_col(col),
_tileSize(250),
_board(board),
_solverRan(false)
{}

void PuzzleApp::initialization() {
    std::cout << "creating " << _row << "x" << _col<<"Board";
    _grid.setSpacing(0); // no space
    addComponent(_grid);

    // Create all tiles
    int index = 0;
    for (auto& tile:tiles)
    {
        int r=index/_col;
        int c=index%_col;
        int value = (*_board)[r][c];

        tile.setSize({static_cast<float>(_tileSize), static_cast<float>(_tileSize)});
        if (value == 0)
        {
            //blank tile
            tile.setFillColor(sf::Color::White);
            tile.setString("");
        }
        else
        {
            //regular tile with random color
            sf::Color c(rand() % 256, rand() % 256, rand() % 256);
            tile.setFillColor(c);
            tile.setString(std::to_string(value));
            tile.setCharacterSize(40);
        }
        _grid.addComponent(tile); // put the tile onto the grid
        addComponent(tile);
        index++;
    }

    std::cout << "puzzle now ready!\n";
    if (!_solverRan) {
        runSolver();
        _solverRan = true;
    }

}

void PuzzleApp::registerEvents()
{
    onUpdate([this]()
    {
            animetionStep();
    });
}

void PuzzleApp::animetionStep()
{
    if (!_animationSteps.empty())
    {
        if (_clock.getElapsedTime().asSeconds() >= 0.6f) // 0.5 second delay
        {
            //get the next step
            Step step = _animationSteps.front();
            _animationSteps.pop();
            //apply the move to the board
            std::swap((*_board)[step.from.first][step.from.second], (*_board)[step.to.first][step.to.second]);

            //get the tile indices
            int fromIndex = step.from.first * _col + step.from.second;
            int toIndex = step.to.first * _col + step.to.second;

            //swap the tile displays (string and color)
            std::string tempString = tiles[fromIndex].getString();
            sf::Color tempColor = static_cast<sf::Shape&>(tiles[fromIndex]).getFillColor();

            tiles[fromIndex].setString(tiles[toIndex].getString());
            tiles[fromIndex].setFillColor(static_cast<sf::Shape&>(tiles[toIndex]).getFillColor());

            tiles[toIndex].setString(tempString);
            tiles[toIndex].setFillColor(tempColor);
            //print progress
            std::cout << "Moved tile " << step.valueTo
            << " " << step.getDirectionStringT()
            << " (" << _animationSteps.size() << " moves remaining)" << std::endl;
            if (_animationSteps.empty())
            {
                std::cout << "\nPuzzle Solved!" << std::endl;
            }
            _clock.restart();
        }
    }

}

void PuzzleApp::generateSteps(const std::vector<State> &solutionPath)
{
    //clear any exist teps
    while (!_animationSteps.empty())
    {
        _animationSteps.pop();
    }

    //generate steps by comparing consecutive states
    for (int i=0;i<solutionPath.size()-1;i++)
    {
        const State& current = solutionPath[i];
        const State& next = solutionPath[i + 1];
        Step step;
        step.from = current.getBlankPos();// Where blank is now
        step.to = next.getBlankPos();// Where blank will be
        // Get the value that will move into the blank position
        int toRow = step.to.first;
        int toCol = step.to.second;
        step.valueTo = current.getBoard()[toRow][toCol];

        //calculate direction based on blank movement
        int rowDiff = step.to.first - step.from.first;
        int colDiff = step.to.second - step.from.second;
        if (rowDiff == -1) // Blank moved up
            step.dir = Step::UP;
        else if (rowDiff == 1) // Blank moved down
            step.dir = Step::DOWN;
        else if (colDiff == -1) // Blank moved left
            step.dir = Step::LEFT;
        else if (colDiff == 1)
            step.dir = Step::RIGHT;

        _animationSteps.push(step);
    }
    std::cout << "\nGenerated " << _animationSteps.size() << " steps:" << std::endl;
    // print first few steps for verification
    std::queue<Step> tempQueue = _animationSteps;
    int count = 0;
    while (!tempQueue.empty() && count < _animationSteps.size())
    {
        Step s = tempQueue.front();
        tempQueue.pop();
        std::cout << "Step " << count + 1 << ": Move tile " << s.valueTo
        << " from (" << s.to.first << "," << s.to.second << ")"
        << " to (" << s.from.first << "," << s.from.second << ")"<< " [Blank moves "
        << s.getDirectionString() << "]" << std::endl;
        count++;
    }
}

void PuzzleApp::runSolver()
{
    //create initial state from current board
    State initialState(*_board);
    std::cout << "Initial State:" << std::endl;
    initialState.print();

    //run A* algorithm
    Solver solver;
    std::vector<State> solution = solver.Astar(initialState);

    if (solution.empty())
    {
        std::cout << "No solution found!\n";
        return;
    }
    std::cout << "\n*** Solution Found! ***" << std::endl;
    std::cout << "Moves needed: " << (solution.size() - 1) << std::endl;
    std::cout << "States explored: " << solver.getStatesVsited() << std::endl;
    //generate step for animetion
    generateSteps(solution);



}