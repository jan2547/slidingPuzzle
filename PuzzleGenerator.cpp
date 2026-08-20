//
// Created by Pornchanok Nomrawi on 12/1/25.
//

#include "PuzzleGenerator.h"

PuzzleGenerator::PuzzleGenerator(int row, int col)
    :_row(row),_col(col)
{}

std::vector<std::vector<int>> PuzzleGenerator::generate(int _numMoves)
{
    //start with the solved board
    std::vector<std::vector<int>> board(_row,std::vector<int>(_col));
    int value =1;
    //fill board with value 1-8 nd 0 at the last cell
    for (int r=0;r<_row;r++)
    {
        for (int c=0;c<_col;c++)
        {
            if (r==_row-1 && c==_col-1)
                board[r][c] = 0; // blank at last cell
            else
                board[r][c] = value++;//fill with number
        }
    }
    // start from blank cell
    int blankRow = _row-1;
    int blankCol = _col-1;
    //direction, up, down, left, right
    int directions[4][2]={{-1,0}, {1,0}, {0,-1}, {0,1}};

    //make a random move from the solved state
    for (int i=0;i<_numMoves;i++)
    {
        int dir = rand()%4; // pick random direction
        //calculate new blank position
        int newRow = blankRow + directions[dir][0];
        int newCol = blankCol + directions[dir][1];

        //check if new pos is still in the bound
        if (newRow>=0 &&newRow<_row&&newCol>=0&&newCol<_col)
        {
            //swap blank with tile at new pos
            std::swap(board[blankRow][blankCol],board[newRow][newCol]);
            //update blank pos
            blankRow = newRow;
            blankCol = newCol;
        }
    }
    return board;
}
