# [Bridges in Graph](https://www.geeksforgeeks.org/problems/critical-connections/1)
## Hard
Given an undirected graph represented by an adjacency list adj[][], where adj[i] contains all the nodes adjacent to vertex i, find all the bridges present in the graph.An edge in an undirected connected graph is called a Bridge if removing it increases the number of connected components (i.e., disconnects the graph).For a disconnected undirected graph, a bridge is still an edge whose removal increases the number of disconnected components.Note: The bridges can be returned in any order, as the driver code will sort them before printing.Examples:Input: adj[][] = [[1, 2], [0], [0]]
Output: [[0, 1], [0, 2]]
Explanation: On removing edge (0, 1), you will not be able to reach node 0 and 2 from node 1. Also, on removing edge (0, 2), you will not be able to reach node 0 and 1 from node 2.Input: adj[][] = [[1, 2], [0, 2], [0, 1, 3], [2]] 
Output: [[2, 3]]
Explanation: The edge between nodes 2 and 3 is the only Critical connection in the given graph.
