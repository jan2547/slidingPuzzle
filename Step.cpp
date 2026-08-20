//
// Created by Pornchanok Nomrawi on 12/1/25.
//

#include "Step.h"


const char * Step::getDirectionString() const
{
    switch (dir)
    {
        case UP: return "UP";
        case DOWN: return "DOWN";
        case LEFT: return "LEFT";
        case RIGHT: return "RIGHT";
        default:"UNKNOWN";

    }
}

const char * Step::getDirectionStringT() const
{
    switch (dir)
    {
        case UP: return "DOWN";
        case DOWN: return "UP";
        case LEFT: return "RIGHT";
        case RIGHT: return "LEFT";
        default:"UNKNOWN";

    }
}
