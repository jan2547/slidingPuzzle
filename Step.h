//
// Created by Pornchanok Nomrawi on 12/1/25.
//

#ifndef STEP_H
#define STEP_H
#include <utility>


struct Step
{
    std::pair<int, int>from; // coordinate of 0
    std::pair<int, int> to; // coodinate of where to move
    int valueTo;
    enum direction{UP, DOWN, LEFT, RIGHT};
   direction dir;// direction the blank moved
    const char* getDirectionString() const;
    const char* getDirectionStringT() const;

};



#endif //STEP_H
