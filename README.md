# MinimalExpansion

A C++ project for working with multigraphs.

## Project Structure

```
MinimalExpansion/
├── exec/           # Main executable source
│   └── main.cpp
├── lib/            # Library source
│   ├── graph.hpp
│   └── graph.cpp
├── tests/          # Unit tests
│   └── graph_test.cpp
├── CMakeLists.txt
└── CMakePresets.json
```

## Prerequisites

- CMake 3.20 or higher
- Ninja build system
- C++17 compatible compiler (GCC, Clang, or MSVC)

## Building the Project

### Configure the project

```bash
cmake --preset build
```

### Build all targets

```bash
ninja -C build
```

### Build specific targets

```bash
ninja -C build main          # Build main executable
ninja -C build graph_test    # Build test executable
```

### Build and run targets

```bash
ninja -C build main.run       # Build and run main executable
ninja -C build graph_test.run # Build and run tests
```

## Running

### Run the main executable

```bash
./build/main
```

### Run tests

```bash
./build/graph_test
```

Or use CTest:

```bash
cd build
ctest
```

## Multigraph Class

The `Multigraph` class provides the following functionality:

### Constructor
- `Multigraph()` - Create an empty multigraph
- `Multigraph(int num_vertices)` - Create a multigraph with specified number of vertices

### Methods
- `void add_vertex()` - Add a new vertex
- `void add_edge(int from, int to)` - Add an edge (supports multiple edges between same vertices)
- `void remove_edge(int from, int to)` - Remove one edge between vertices
- `int num_vertices() const` - Get number of vertices
- `int num_edges() const` - Get total number of edges
- `std::vector<int> get_neighbors(int vertex) const` - Get all neighbors of a vertex
- `int edge_count(int from, int to) const` - Count edges between two vertices
- `void clear()` - Clear all vertices and edges