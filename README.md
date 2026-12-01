# 🧩 Sliding Puzzle Solver & Visualizer
**Project Type:** Course Project | **Language:** C++

A C++ application that solves the classic 8-puzzle using the **A\* search algorithm** and visualizes the solution step by step.

## Overview

The 8-puzzle is a 3×3 sliding puzzle containing eight numbered tiles and one empty space. The goal is to arrange the tiles in the correct order by moving them into the empty position.

I developed this project to practice search algorithms, data structures, and problem-solving in C++ while creating a graphical visualization of the solution.

## Features

- Generates shuffled 3×3 puzzles
- Solves puzzles using the A\* search algorithm
- Uses Manhattan distance as a heuristic
- Uses a priority queue to explore puzzle states
- Tracks visited states to avoid repeated exploration
- Reconstructs the solution path
- Animates each move in the graphical interface
- Displays the number of moves and explored states in the terminal

## How It Works

The solver uses **A\* search** to find a path from the initial puzzle state to the goal state.

Each state is evaluated using:

**f(n) = g(n) + h(n)**

Where:

- **g(n):** Number of moves from the starting state
- **h(n):** Estimated remaining moves using Manhattan distance
- **f(n):** Estimated total cost

The algorithm uses a priority queue to explore states with lower estimated costs first. Once the goal is reached, it reconstructs the solution path using stored parent states.

The graphical application then animates the solution one move at a time.

## Technologies Used

- **Language:** C++
- **Graphics:** Malena Framework / SFML
- **Build System:** CMake
- **Algorithms:** A\* Search, Manhattan Distance
- **Data Structures:** Priority Queue, Set, Map, Vector

## Building and Running

This project uses the Malena Framework, which is built on SFML.

### Requirements

- macOS with a compatible C++ compiler
- CMake
- Git
- Internet connection to download dependencies

### Instructions

**1. Clone the repository**

```bash
git clone https://github.com/jan2547/slidingPuzzle.git
cd slidingPuzzle
```

**2. Configure the project**

```bash
cmake -S . -B build
```

**3. Compile**

```bash
cmake --build build
```

**4. Run the application**

```bash
./build/slidingPuzzle
```

CMake automatically downloads and builds Malena and SFML, so a separate Malena installation is not required for this configuration.

**Tested on:** macOS (Apple Silicon), CMake 4.5.1, AppleClang 21.0.0.

Other operating systems may require additional setup.

## What I Learned

Through this project, I gained experience with:

- Implementing heuristic search algorithms
- Using C++ data structures to manage puzzle states
- Applying Manhattan distance to guide a search
- Tracking and reconstructing solution paths
- Separating algorithm logic from graphical visualization
- Organizing a C++ application into multiple source files

## Framework Credit

This project uses the [Malena Framework](https://github.com/daversmith/Malena), developed by Dave Smith, for its graphical interface and visualization.
