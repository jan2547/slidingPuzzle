#include <iostream>
#include "PuzzleApp.h"
#include"State.h"
#include"Solver.h"
#include "PuzzleGenerator.h"

int main()
{
    // Seed random number generator
    srand(time(0));
    int row=3, col=3;
    PuzzleGenerator gen(row,col);
    std::vector<std::vector<int>> board1 = gen.generate(200);
    std::vector<std::vector<int>>* boardPtr1 = &board1;
    PuzzleApp app(row,col,boardPtr1);
    app.run();







































    //
    // // Test 1: Very Easy (1 move from goal)
    // std::cout << "\n--- Test 1: One Move from Goal ---" << std::endl;
    // std::vector<std::vector<int>> board1 = {
    //     {1, 2, 3},
    //     {4, 5, 6},
    //     {7, 0, 8}
    // };
    // State puzzle1(board1);
    //
    // std::cout << "Start State:" << std::endl;
    // puzzle1.print();
    // std::cout << "Manhattan Distance: " << puzzle1.calculateManhattan() << std::endl;
    //
    // Solver solver1;
    // std::vector<State> solution1 = solver1.Astar(puzzle1);
    //
    // std::cout << "\n*** Solution Found! ***" << std::endl;
    // std::cout << "Moves: " << (solution1.size() - 1) << std::endl;
    // std::cout << "States Explored: " << solver1.getStatesVsited() << std::endl;
    //
    // std::cout << "\nSolution Path:" << std::endl;
    // for (int i = 0; i < solution1.size(); i++) {
    //     std::cout << "\nStep " << i << ":" << std::endl;
    //     solution1[i].print();
    // }
    //
    //
    // // Test 2: Easy (3 moves)
    // std::cout << "\n\n--- Test 2: Easy Puzzle (3 moves) ---" << std::endl;
    // std::vector<std::vector<int>> board2 = {
    //     {1, 2, 3},
    //     {4, 0, 5},
    //     {7, 8, 6}
    // };
    // State puzzle2(board2);
    //
    // std::cout << "Start State:" << std::endl;
    // puzzle2.print();
    // std::cout << "Manhattan Distance: " << puzzle2.calculateManhattan() << std::endl;
    //
    // Solver solver2;
    // std::vector<State> solution2 = solver2.Astar(puzzle2);
    //
    // std::cout << "\n*** Solution Found! ***" << std::endl;
    // std::cout << "Moves: " << (solution2.size() - 1) << std::endl;
    // std::cout << "States Explored: " << solver2.getStatesVsited() << std::endl;
    //
    //
    // // Test 3: Medium difficulty
    // std::cout << "\n\n--- Test 3: Medium Puzzle ---" << std::endl;
    // std::vector<std::vector<int>> board3 = {
    //     {1, 2, 3},
    //     {5, 0, 6},
    //     {4, 7, 8}
    // };
    // State puzzle3(board3);
    //
    // std::cout << "Start State:" << std::endl;
    // puzzle3.print();
    // std::cout << "Manhattan Distance: " << puzzle3.calculateManhattan() << std::endl;
    //
    // Solver solver3;
    // std::vector<State> solution3 = solver3.Astar(puzzle3);
    //
    // std::cout << "\n*** Solution Found! ***" << std::endl;
    // std::cout << "Moves: " << (solution3.size() - 1) << std::endl;
    // std::cout << "States Explored: " << solver3.getStatesVsited() << std::endl;
    //
    //
    // // Test 4: Harder puzzle
    // std::cout << "\n\n--- Test 4: Harder Puzzle ---" << std::endl;
    // std::vector<std::vector<int>> board4 = {
    //     {0, 2, 3},
    //     {1, 5, 6},
    //     {4, 7, 8}
    // };
    // State puzzle4(board4);
    //
    // std::cout << "Start State:" << std::endl;
    // puzzle4.print();
    // std::cout << "Manhattan Distance: " << puzzle4.calculateManhattan() << std::endl;
    //
    // Solver solver4;
    // std::vector<State> solution4 = solver4.Astar(puzzle4);
    //
    // std::cout << "\n*** Solution Found! ***" << std::endl;
    // std::cout << "Moves: " << (solution4.size() - 1) << std::endl;
    // std::cout << "States Explored: " << solver4.getStatesVsited() << std::endl;
    //

    return 0;
}