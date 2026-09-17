# Shortest Path Application Assignment

## Objective
Use a provided shortest-path implementation to solve a real routing problem in a city network.

## What Is Provided
1. **Graph.h**
   - Complete graph implementation (adjacency list)
   - Complete `findShortestPath(source, destination)` method
   - Complete `printShortestPath(source, destination)` helper

2. **main.cpp**
   - City ID to city-name mapping helper
   - `printRouteResult()` function to format and display route queries
   - Network structure and problem description
   - Template code to fill in

## Your Task
You are not implementing the shortest-path algorithm in this assignment. The algorithm is already provided.

Your job is to complete the driver program to answer routing questions using the provided `findShortestPath()` method.

In `main.cpp`, do the following:
1. Complete the network by adding edges with `network.addEdge()`.
2. Display the network structure.
3. Call `printRouteResult()` to solve the required problem: **Seattle to Phoenix**.
4. Call `printRouteResult()` at least **2 more times** with different source/destination pairs.
5. Include at least **one case where no path exists** (optional challenge).

The helper function `printRouteResult()` is provided and handles formatting, so you only need to provide city IDs and let it print the distance and route with city names.

Capture your output and add it to your github repository.

## Required Problem
Find the shortest route from Seattle (0) to Phoenix (7).

Then find shortest routes for at least 2 additional city pairs.

## Deliverables
1. Completed `main.cpp` with:
- Network fully constructed with all edges
- Network displayed
- Required route (Seattle -> Phoenix) solved using `printRouteResult()`
- At least 2 additional routes solved using `printRouteResult()`

2. Short response (in code comments at top of `main.cpp`)
- List which routes you tested and their distances
- One sentence explaining why shortest-path queries are useful in real systems

3. Captured output from your program after running successfully.

## Constraints
- Do not modify the shortest-path logic in `Graph.h`.
- Do not modify the `printRouteResult()` helper function.
- Keep all code in C++11-compatible syntax.
- Only change the main driver part of `main.cpp`.

## Grading Rubric (100 points)
- Network construction (all edges added and verified): 20
- Required route (Seattle -> Phoenix) solved correctly: 25
- Two additional routes solved correctly using `printRouteResult()`: 25
- Comment summary showing routes tested and explanation: 10
- Code compiles without warnings: 10
- Captured output is in repository and has expected content: 10

## Notes
- Time complexity of provided shortest-path operation is O(V + E) for one query.
- Since the graph is unweighted, BFS guarantees minimum number of edges.
