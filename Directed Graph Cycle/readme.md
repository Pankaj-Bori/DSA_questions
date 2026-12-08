Directed Graph Cycle
Solved
Difficulty: MediumAccuracy: 27.88%Submissions: 633K+Points: 4
Given a directed graph with V vertices, numbered from 0 to V - 1, represented by an adjacency list adj[][], where adj[u] contains all vertices reachable from vertex u through a directed edge, check whether the graph contains a cycle.

Return true if cycle exists, otherwise; return false.

Note: The graph may have multiple connected components. Self-loops are allowed, but repeated edges are not allowed.

Examples:

Input: adj[][] = [[1], [2], [0, 3], []]



Output: true
Explanation: The diagram clearly shows a cycle 0 -> 1 -> 2 -> 0.
Input: adj[][] = [[1, 2], [2], [3], []]


Output: false
Explanation: The graph does not contain any cycle.
Constraints:

1 ≤ adj.size() ≤ 105
0 ≤ adj[i][j] < adj.size()
