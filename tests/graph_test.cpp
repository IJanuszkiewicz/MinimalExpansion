#include <gtest/gtest.h>
#include "graph.hpp"

// Test fixture for Multigraph tests
class MultigraphTest : public ::testing::Test {
protected:
    Multigraph graph;
};

TEST_F(MultigraphTest, DefaultConstructor) {
    EXPECT_EQ(graph.num_vertices(), 0);
    EXPECT_EQ(graph.num_edges(), 0);
}

TEST_F(MultigraphTest, ConstructorWithVertices) {
    Multigraph g(5);
    EXPECT_EQ(g.num_vertices(), 5);
    EXPECT_EQ(g.num_edges(), 0);
}

TEST_F(MultigraphTest, AddVertex) {
    graph.add_vertex();
    EXPECT_EQ(graph.num_vertices(), 1);
    
    graph.add_vertex();
    EXPECT_EQ(graph.num_vertices(), 2);
}

TEST_F(MultigraphTest, AddEdge) {
    Multigraph g(3);
    g.add_edge(0, 1);
    EXPECT_EQ(g.num_edges(), 1);
    
    g.add_edge(1, 2);
    EXPECT_EQ(g.num_edges(), 2);
}

TEST_F(MultigraphTest, AddMultipleEdges) {
    Multigraph g(3);
    g.add_edge(0, 1);
    g.add_edge(0, 1);
    g.add_edge(0, 1);
    EXPECT_EQ(g.num_edges(), 3);
    EXPECT_EQ(g.edge_count(0, 1), 3);
}

TEST_F(MultigraphTest, RemoveEdge) {
    Multigraph g(3);
    g.add_edge(0, 1);
    g.add_edge(0, 1);
    EXPECT_EQ(g.num_edges(), 2);
    
    g.remove_edge(0, 1);
    EXPECT_EQ(g.num_edges(), 1);
    EXPECT_EQ(g.edge_count(0, 1), 1);
}

TEST_F(MultigraphTest, GetNeighbors) {
    Multigraph g(4);
    g.add_edge(0, 1);
    g.add_edge(0, 2);
    g.add_edge(0, 3);
    
    auto neighbors = g.get_neighbors(0);
    EXPECT_EQ(neighbors.size(), 3);
}

TEST_F(MultigraphTest, EdgeCount) {
    Multigraph g(3);
    EXPECT_EQ(g.edge_count(0, 1), 0);
    
    g.add_edge(0, 1);
    EXPECT_EQ(g.edge_count(0, 1), 1);
    
    g.add_edge(0, 1);
    EXPECT_EQ(g.edge_count(0, 1), 2);
}

TEST_F(MultigraphTest, Clear) {
    Multigraph g(3);
    g.add_edge(0, 1);
    g.add_edge(1, 2);
    
    g.clear();
    EXPECT_EQ(g.num_vertices(), 0);
    EXPECT_EQ(g.num_edges(), 0);
}

TEST_F(MultigraphTest, InvalidEdges) {
    Multigraph g(3);
    g.add_edge(-1, 0);  // Invalid from
    EXPECT_EQ(g.num_edges(), 0);
    
    g.add_edge(0, 5);   // Invalid to
    EXPECT_EQ(g.num_edges(), 0);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
