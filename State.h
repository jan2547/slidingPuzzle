//
// Created by Pornchanok Nomrawi on 11/30/25.
//

#ifndef SATE_H
#define SATE_H
#include <vector>


struct State {
    std::vector<std::vector<int>> _board;
    std::pair<int,int> _blankPos; // position of0

    int g; // cost so far(from start)
    int h;// heuristic value
    int f; // f=g+h

    State();
    State(const std::vector<std::vector<int>>& board);
    bool isGoal()const; // check if this stte is the goal state
    std::vector<State> getNeighbors()const ; // generate all valid neighbor states(possible move)
    int calculateManhattan()const; // calculate Manhattan Distance heuristic

    //getter
    std::vector<std::vector<int>> getBoard()const;
    std::pair<int,int> getBlankPos()const;
    int getG()const;
    int getH()const;
    int getF()const;

    //setter
    void setG(int gVal);
    void setH(int hVal);

    bool operator>(const State& other)const;
    bool operator<(const State& other)const;
    bool operator==(const State& other)const;
    void print()const;

    private:
    void findBlankPos(); // find and set the blank pos

};



#endif //SATE_H
