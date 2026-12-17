// Graph List Implementation and DFS Traversal
#include<iostream>
#include<vector>
using namespace std;
vector<vector<int>> createAdjList(){
  int vertices , edges;
  cout<<"Enter number of vertices : ";
  cin>>vertices;
  cout<<"Enter number of edges : ";
  cin>>edges;
  vector<vector<int>>adjList(vertices);

  int u,v;
  for(int i = 0; i < edges ;i++){
    cout<<"Enter values for "<<i+1<<" edge : ";
    cout<<"Enter starting vertex : ";
    cin>>u;
    cout<<"Enter ending vertex : ";
    cin>>v;
    adjList[u].push_back(v);
    adjList[v].push_back(u);
  }
  return adjList;
}
void printAdjList(vector<vector<int>>&ajdList){
  for(int i = 0 ; i < ajdList.size() ; i++){
    cout<<i<<" -> ";
    for(int j = 0; j < ajdList[i].size() ; i++){
      cout<<ajdList[i][j]<<" ";
    }
    cout<<endl;
  }
}

void dfsTraversal(int node,vector<vector<int>>&adjList , vector<bool>&visited , vector<int>&result){
  visited[node] = 1;
  result.push_back(node);
  for(int j = 0; j < adjList[node].size(); j++){
    if(!visited[adjList[node][j]]){
      dfsTraversal(adjList[node][j] , adjList , visited , result);
    }
  }
}
int main(){

}
/*
BFS AND DFS – TIME & SPACE COMPLEXITY

2. DFS (Depth First Search)

DFS explores a graph as deeply as possible before backtracking.
It uses a Stack or Recursion (Call Stack).

Time Complexity: O(V + E)

1. Visiting Vertices – O(V)
   - Every vertex is visited only once.
   - The visited array prevents revisiting vertices.
   - Therefore, visiting all vertices takes O(V).

2. Traversing Edges – O(E)
   - For every vertex, we explore all its neighbours.
   - In an undirected graph, every edge appears twice in the adjacency list.
   - Therefore, total neighbour entries = 2E.
   - Ignoring constants, it becomes O(E).

Total Time Complexity = O(V) + O(E)
                      = O(V + E)


Space Complexity: O(V)

1. Visited Array – O(V)
   - Stores the visited status of every vertex.

2. Recursion Stack – O(V)
   - Every recursive call is stored in the call stack.
   - In the worst case, recursion can go as deep as V vertices.

3. Result Vector – O(V)
   - Stores the traversal order of visited vertices.

Total Space Complexity = O(V) + O(V) + O(V)
                        = O(V)


--------------------------------------------------

3. BFS vs DFS – Quick Revision

BFS:
- Traversal: Level by level
- Data Structure: Queue
- Time Complexity: O(V + E)
- Space Complexity: O(V)

DFS:
- Traversal: Depth-wise
- Data Structure: Stack / Recursion
- Time Complexity: O(V + E)
- Space Complexity: O(V)


IMPORTANT POINTS:

1. V = Total number of vertices.
2. E = Total number of edges.
3. Every vertex is visited at most once.
4. Every adjacency entry is explored at most once.
5. Both BFS and DFS have O(V + E) time complexity
   when using an adjacency list.
6. Both require O(V) space in our implementations,
   including the result vector.

INTERVIEW TIP:

BFS and DFS have the same time complexity because
both visit every vertex once and explore every edge
once (or twice in an undirected adjacency list).
*/