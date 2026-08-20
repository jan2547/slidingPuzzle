//
// Created by Pornchanok Nomrawi on 12/1/25.
//

#ifndef PUZZLEGENERATOR_H
#define PUZZLEGENERATOR_H

#include <vector>

class PuzzleGenerator
{
    private:
    int _row,_col;

public:
    PuzzleGenerator(int row, int col);
    std::vector<std::vector<int>> generate(int _numMoves);
};



#endif //PUZZLEGENERATOR_H
