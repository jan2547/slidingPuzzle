//
// Created by Pornchanok Nomrawi on 11/30/25.
//

#include "State.h"

#include <iostream>


State::State()
: _board(3, std::vector<int>(3, 0)), _blankPos({0, 0}), g(0), h(0), f(0)
{}

State::State(const std::vector<std::vector<int>> &board)
    :_board(board),g(0),h(0),f(0)
{
    findBlankPos();
}
//find where the blank 0 is located
void State::findBlankPos()
{
    for(int r=0;r<3;r++)
    {
        for(int c=0;c<3;c++)
        {
            // if found 0, update it to blankPos and return
            if (_board[r][c] == 0)
            {
                _blankPos={r,c};
                return;
            }

        }
    }
}

//check if thisis a goal state
bool State::isGoal() const
{
    //goal
    // 1 2 3
    // 4 5 6
    // 7 8 0

    int expected = 1;
    for(int r=0;r<3;r++)
    {
        for(int c=0;c<3;c++)
        {
            if (r==2 && c==2)
            {
                // last pos should be 0
                if (_board[r][c] != 0) return false;
            }
            else
            {
                if (_board[r][c] !=expected) return false;
                expected++;
            }
        }
    }
    return true;
}

//generate all valid neighbor states
std::vector<State> State::getNeighbors() const
{
    std::vector<State> neighbors;
    int row =_blankPos.first;
    int col =_blankPos.second;

    //defined 4 direction, up down, left right
    int direction[4][2] = {{-1,0},{1,0},{0,-1},{0,1}};

    //try each direction
    for (int i = 0; i < 4; i++)
    {
        int newRow = row + direction[i][0];
        int newCol = col + direction[i][1];
        //check if new pos is in the bounds
        if (newRow>=0 && newRow<3 && newCol>=0 && newCol<3)
        {
            //copy of current board
            std::vector<std::vector<int>>  newBoard = _board;

            //swap blank with tile at new pos
            std::swap(newBoard[row][col],newBoard[newRow][newCol]);

            //create new state
            State neighbor(newBoard);
            neighbors.push_back(neighbor); // update valid state
        }
    }
    return neighbors;
}

//calculate Manhattan Distance heuristic
int State::calculateManhattan() const
{
    int dist = 0;
    for(int r=0;r<3;r++)
    {
        for(int c=0;c<3;c++)
        {
            int value = _board[r][c];

            //skip the blank tile
            if (value == 0) continue;
            //calculate goal pos for this tile
            //tile 1 goes to (0,0), tile 2 to (0,1),..., tile 8 to (2,1)

            int goalRow=(value - 1) / 3;
            int goalCol=(value - 1) % 3;

            //dd manhattan distance for this tile
            dist += abs(r-goalRow) + abs(c-goalCol);

        }
    }
    return dist;
}

std::vector<std::vector<int>> State::getBoard() const
{
    return _board;
}

std::pair<int, int> State::getBlankPos() const
{
    return _blankPos;
}

int State::getG() const
{
    return g;
}

int State::getH() const
{
    return h;
}

int State::getF() const
{
    return f;
}

void State::setG(int gVal)
{
    g=gVal;
    f=g+h;

}

void State::setH(int hVal)
{
    h=hVal;
    f=g+h;
}

bool State::operator>(const State &other) const
{
    return f>other.f;
}

bool State::operator<(const State &other) const
{
    return _board < other._board;
}

bool State::operator==(const State &other) const
{
    return _board==other._board;
}

void State::print() const
{
    for(int r=0;r<3;r++)
    {
        for(int c=0;c<3;c++)
        {
            if (_board[r][c] == 0)
            {
                std::cout<<" - ";
            }else {
                std::cout<<_board[r][c]<<" ";
            }
        }
        std::cout<<std::endl;
    }
    std::cout<<"g: "<<g<<" h: "<<h<<" f: "<<f<<std::endl;
}

