#include <iostream>
#include "graph.hpp"

int main() {
    std::cout << "MinimalExpansion - Multigraph Project\n" << std::endl;
    
    // Create a multigraph with 5 vertices
    Multigraph graph(5);
    
    std::cout << "Created multigraph with " << graph.num_vertices() << " vertices" << std::endl;
    
    // Add some edges
    graph.add_edge(0, 1);
    graph.add_edge(0, 1);  // Multiple edge
    graph.add_edge(1, 2);
    graph.add_edge(2, 3);
    graph.add_edge(3, 4);
    graph.add_edge(0, 4);
    
    std::cout << "Added " << graph.num_edges() << " edges" << std::endl;
    
    // Display neighbors of vertex 0
    std::cout << "\nNeighbors of vertex 0: ";
    auto neighbors = graph.get_neighbors(0);
    for (int neighbor : neighbors) {
        std::cout << neighbor << " ";
    }
    std::cout << std::endl;
    
    // Check edge count between vertices
    std::cout << "Edge count from 0 to 1: " << graph.edge_count(0, 1) << std::endl;
    
    return 0;
}
