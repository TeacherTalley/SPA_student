#include <iostream>
#include <unordered_map>
#include <string>
#include "Graph.h"

/**
 * Assignment driver: shortest path implementation is provided in Graph.h.
 * Student task: use findShortestPath() to solve the route planning problem.
 */

 // Function to print the route result in a readable format.
 void printRouteResult(
    const std::unordered_map<int, std::string>& cityNames,
    const std::string& fromName,
    const std::string& toName,
    const std::pair<int, std::vector<int>>& result
) {
    std::cout << "From " << fromName << " to " << toName << ":" << std::endl;

    if (result.first == -1) {
        std::cout << "  No route available." << std::endl;
        return;
    }

    std::cout << "  Shortest number of roads: " << result.first << std::endl;
    std::cout << "  Route: ";

    for (size_t i = 0; i < result.second.size(); ++i) {
        std::cout << cityNames.at(result.second[i]);
        if (i + 1 < result.second.size()) {
            std::cout << " -> ";
        }
    }
    std::cout << std::endl;
}

int main() {
    std::cout << "===== Assignment: Use Shortest Path to Solve a Route Problem =====" << std::endl;

    // City IDs used in this assignment.
    std::unordered_map<int, std::string> cityNames = {
        {0, "Seattle"},
        {1, "Portland"},
        {2, "Boise"},
        {3, "SaltLakeCity"},
        {4, "SanFrancisco"},
        {5, "LasVegas"},
        {6, "Denver"},
        {7, "Phoenix"}
    };

    // Build the transportation network.
    // Create a graph with 8 vertices (0-7) corresponding to the cities.
    // Add edges to represent direct roads between cities.
    // Seattle <-> Portland
    // Portland <-> Boise
    // Boise <-> Denver
    // Portland <-> SanFrancisco
    // SanFrancisco <-> LasVegas
    // LasVegas <-> Phoenix
    // Denver <-> Phoenix
    // SaltLakeCity <-> Denver

    // Display the grapth structure to verify correct construction.

    std::cout << "\nProblem:" << std::endl;
    std::cout << "A package starts in Seattle and must reach Phoenix." << std::endl;
    std::cout << "Use the provided shortest path implementation to find the best route." << std::endl;

    // Choose source and destination IDs for the problem.
    // Problem is deliver a package from Seattle to Phoenix 
    // Call findShortestPath(source, destination).
    // Print distance and convert path IDs to city names.
    // See printRouteResult() for formatting output.

    return 0;
}
