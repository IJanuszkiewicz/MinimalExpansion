#include "graph.hpp"
#include <algorithm>

Multigraph::Multigraph() : vertex_count_(0), edge_count_(0) {}

Multigraph::Multigraph(int num_vertices) : vertex_count_(num_vertices), edge_count_(0) {
    for (int i = 0; i < num_vertices; ++i) {
        adjacency_list_[i] = std::vector<int>();
    }
}

void Multigraph::add_vertex() {
    adjacency_list_[vertex_count_] = std::vector<int>();
    ++vertex_count_;
}

void Multigraph::add_edge(int from, int to) {
    if (from >= vertex_count_ || to >= vertex_count_ || from < 0 || to < 0) {
        return; // Invalid vertices
    }
    adjacency_list_[from].push_back(to);
    ++edge_count_;
}

void Multigraph::remove_edge(int from, int to) {
    if (from >= vertex_count_ || to >= vertex_count_ || from < 0 || to < 0) {
        return; // Invalid vertices
    }
    
    auto& neighbors = adjacency_list_[from];
    auto it = std::find(neighbors.begin(), neighbors.end(), to);
    if (it != neighbors.end()) {
        neighbors.erase(it);
        --edge_count_;
    }
}

int Multigraph::num_vertices() const {
    return vertex_count_;
}

int Multigraph::num_edges() const {
    return edge_count_;
}

std::vector<int> Multigraph::get_neighbors(int vertex) const {
    if (vertex >= vertex_count_ || vertex < 0) {
        return std::vector<int>();
    }
    
    auto it = adjacency_list_.find(vertex);
    if (it != adjacency_list_.end()) {
        return it->second;
    }
    return std::vector<int>();
}

int Multigraph::edge_count(int from, int to) const {
    if (from >= vertex_count_ || to >= vertex_count_ || from < 0 || to < 0) {
        return 0;
    }
    
    auto it = adjacency_list_.find(from);
    if (it == adjacency_list_.end()) {
        return 0;
    }
    
    return std::count(it->second.begin(), it->second.end(), to);
}

void Multigraph::clear() {
    adjacency_list_.clear();
    vertex_count_ = 0;
    edge_count_ = 0;
}
