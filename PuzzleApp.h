//
// Created by Pornchanok Nomrawi on 12/1/25.
//

#ifndef PUZZLEAPP_H
#define PUZZLEAPP_H
#include <Malena/Application/Application.h>
#include<Malena/Graphics/RectangleButton.h>
#include<Malena/Graphics/Grid.h>
#include"State.h"
#include"Step.h"
#include"Solver.h"



class PuzzleApp  :public ml::Application
{
    private:
    std::vector<ml::RectangleButton> tiles;
    std::vector<std::vector<int>>* _board;
    ml::Grid _grid;
    int _row;
    int _col;
    int _tileSize;
    std::queue<Step> _animationSteps;
    sf::Clock _clock;
    bool _solverRan;

    //helper function to convert solution path to steps
    void generateSteps(const std::vector<State>& solutionPath);
    void runSolver();//run the solver
    public:
    PuzzleApp(int row, int col, std::vector<std::vector<int>>* board);
    void initialization() override;
    void registerEvents() override;
    void animetionStep();
};



#endif //PUZZLEAPP_H
