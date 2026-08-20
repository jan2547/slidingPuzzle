//
// Created by Pornchanok Nomrawi on 11/30/25.
//

#include "Solver.h"

#include <set>

bool compareFValue::operator()(const State &a, const State &b) const
{
    return a.getF()>b.getF(); // min heap, smaller f has higher priority
}

Solver::Solver()
    :statesVsited(0)
{}

std::vector<State> Solver::Astar(State start)
{
    statesVsited = 0;
    std::priority_queue<State, std::vector<State>, compareFValue> pq;
    std::set<State> visited;
    std::map<State, State> parent;// store the parent of each state, use this at the end to reconstruct the solution
    //initialize start: g=0, h=Manhattan, f=g+h
    start.setG(0);
    start.setH(start.calculateManhattan());
    pq.push(start);

    //A* main loop
    while (!pq.empty())
    {
        //get state with smallest f value
        State current = pq.top();
        pq.pop();

        //skip if already visited
        if (visited.count(current) > 0) continue;

        //mark as visited
        visited.insert(current);
        statesVsited++;

        //check if goal reached
        if (current.isGoal())
        {
            //reconstruct path from goal to start
            std::vector<State> path;
            State node = current;

            while (parent.count(node) > 0)
            {
                path.push_back(node);
                node = parent[node];
            }
            path.push_back(start);

            //reverse to get start to goal
            for (int i = 0; i < path.size() / 2; i++)
            {
                std::swap(path[i], path[path.size() - 1 - i]);
            }
            return path;
        }

        //explore neighbors
        std::vector<State> neighbors = current.getNeighbors();
        for (State& neighbor : neighbors)
        {
            if (visited.count(neighbor) > 0) continue;

            //set g, h, f values for neighbor
            neighbor.setG(current.getG() + 1);
            neighbor.setH(neighbor.calculateManhattan());

            //track parent and add to queue
            parent[neighbor] = current;
            pq.push(neighbor);
        }
    }

    //no solution found
    return std::vector<State>();
}

int Solver::getStatesVsited() const
{
    return statesVsited;
}
