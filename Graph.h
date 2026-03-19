#ifndef GRAPH_H
#define GRAPH_H

#include <vector>
#include <unordered_map>
#include <iostream>
#include <queue>
#include <climits>
#include <algorithm>

/**
 * Graph class using Adjacency List representation
 * 
 * This class represents an undirected, unweighted graph using an adjacency list.
 * Each vertex is represented as an integer from 0 to numVertices-1.
 */
class Graph {
private:
    int numVertices;                           // Number of vertices in the graph
    std::unordered_map<int, std::vector<int>> adjacencyList;  // Adjacency list

public:
    /**
     * Constructor: Initialize a graph with a given number of vertices
     * @param vertices: Number of vertices in the graph
     */
    Graph(int vertices) : numVertices(vertices) {
        // Initialize empty adjacency list for each vertex
        for (int i = 0; i < vertices; i++) {
            adjacencyList[i] = std::vector<int>();
        }
    }

    /**
     * Add an undirected edge between two vertices
     * @param u: First vertex
     * @param v: Second vertex
     */
    void addEdge(int u, int v) {
        if (u < 0 || u >= numVertices || v < 0 || v >= numVertices) {
            std::cerr << "Error: Invalid vertex numbers. Vertices must be between 0 and " 
                      << (numVertices - 1) << std::endl;
            return;
        }
        adjacencyList[u].push_back(v);
        adjacencyList[v].push_back(u);
    }

    /**
     * Get the adjacency list for a given vertex
     * @param vertex: The vertex to get neighbors for
     * @return: Vector of adjacent vertices
     */
    std::vector<int> getNeighbors(int vertex) const {
        if (adjacencyList.find(vertex) != adjacencyList.end()) {
            return adjacencyList.at(vertex);
        }
        return std::vector<int>();
    }

    /**
     * Get the number of vertices in the graph
     * @return: Number of vertices
     */
    int getNumVertices() const {
        return numVertices;
    }

    /**
     * Display the adjacency list representation of the graph
     */
    void displayGraph() const {
        std::cout << "Graph Adjacency List:" << std::endl;
        for (int i = 0; i < numVertices; i++) {
            std::cout << "Vertex " << i << ": ";
            for (int neighbor : adjacencyList.at(i)) {
                std::cout << neighbor << " ";
            }
            std::cout << std::endl;
        }
    }

    /**
     * Find the shortest path between two vertices using BFS.
     * @param source: Starting vertex
     * @param destination: Target vertex
     * @return: Pair of (distance, path), or (-1, empty path) if unreachable/invalid
     */
    std::pair<int, std::vector<int>> findShortestPath(int source, int destination) const {
        if (source < 0 || source >= numVertices || destination < 0 || destination >= numVertices) {
            return {-1, {}};
        }

        std::vector<int> distance(numVertices, INT_MAX);
        std::vector<int> parent(numVertices, -1);
        std::queue<int> q;

        distance[source] = 0;
        q.push(source);

        while (!q.empty()) {
            int current = q.front();
            q.pop();

            if (current == destination) {
                break;
            }

            for (int neighbor : adjacencyList.at(current)) {
                if (distance[neighbor] == INT_MAX) {
                    distance[neighbor] = distance[current] + 1;
                    parent[neighbor] = current;
                    q.push(neighbor);
                }
            }
        }

        if (distance[destination] == INT_MAX) {
            return {-1, {}};
        }

        std::vector<int> path;
        for (int at = destination; at != -1; at = parent[at]) {
            path.push_back(at);
        }
        std::reverse(path.begin(), path.end());

        return {distance[destination], path};
    }

    /**
     * Print the shortest path from source to destination
     * @param source: Starting vertex
     * @param destination: Target vertex
     */
    void printShortestPath(int source, int destination) const {
        auto result = findShortestPath(source, destination);
        int distance = result.first;
        const std::vector<int>& path = result.second;
        
        if (distance == -1) {
            std::cout << "No path exists from " << source << " to " << destination << std::endl;
        } else {
            std::cout << "Shortest distance: " << distance << std::endl;
            std::cout << "Path: ";
            for (size_t i = 0; i < path.size(); i++) {
                std::cout << path[i];
                if (i + 1 < path.size()) std::cout << " -> ";
            }
            std::cout << std::endl;
        }
    }
};

#endif // GRAPH_H
