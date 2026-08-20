//
// Created by Pornchanok Nomrawi on 11/30/25.
//

#ifndef SOLVER_H
#define SOLVER_H
#include<queue>
#include<vector>
#include"State.h"
#include <map>
//for minheap
struct compareFValue
{
    bool operator()(const State& a, const State& b) const;
};

class Solver
{
    private:
    int statesVsited;// track how many staes we visited

    public:
    Solver();
    std::vector<State> Astar(State start);

    //getter
    int getStatesVsited()const;
};


#endif //SOLVER_H
