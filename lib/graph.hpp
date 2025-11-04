#ifndef MULTIGRAPH_HPP
#define MULTIGRAPH_HPP

#include <vector>
#include <unordered_map>
#include <utility>

class Multigraph {
public:
    // Constructor
    Multigraph();
    explicit Multigraph(int num_vertices);
    
    // Basic methods
    void add_vertex();
    void add_edge(int from, int to);
    void remove_edge(int from, int to);
    
    int num_vertices() const;
    int num_edges() const;
    
    std::vector<int> get_neighbors(int vertex) const;
    int edge_count(int from, int to) const;
    
    void clear();

private:
    int vertex_count_;
    int edge_count_;
    std::unordered_map<int, std::vector<int>> adjacency_list_;
};

#endif // MULTIGRAPH_HPP
