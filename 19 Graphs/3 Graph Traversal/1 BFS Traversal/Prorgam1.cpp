#include<iostream>
#include<vector>
#include<queue>
using namespace std;

vector<vector<int>> createGraph(){
  int vertices , edges;
  cout<<"Enter number of vertices : ";
  cin>>vertices;
  cout<<"Enter number of edges : ";
  cin>>edges;

  vector<vector<int>> adjList(vertices);
  int u,v;
  for(int i = 0; i < edges; i++){
    cout<<"Enter values for "<<i+1<<" edge : "<<endl;
    cout<<"Enter starting vertex : ";
    cin>>u;
    cout<<"Enter ending vertex : ";
    cin>>v;
    adjList[u].push_back(v);
    adjList[v].push_back(u);
  }
  return adjList;
}

void printGraph(vector<vector<int>> &v){
  int vertices = v.size();
  for(int i = 0; i < vertices ; i++){
    cout<<i<<" -> ";
    for(int j = 0 ; j < v[i].size() ; j++){
      cout<<v[i][j]<<" ";
    }
    cout<<endl;
  }
}

void BFSTraversal(vector<vector<int>> &v){
  int vertices = v.size();
  vector<bool> visited(vertices , 0);
  queue<int> q;
  vector<int> result;
  q.push(0);
  visited[0] = 1;

  while(!q.empty()){
    int node = q.front();
    q.pop();
    result.push_back(node);
    for(int i = 0; i < v[node].size() ; i++){
      if(! visited[v[node][i]]){
        visited[v[node][i]] = 1;
        q.push(v[node][i]);
      }
    }
  }
  cout<<"BFS TRAVERSAL : "<<endl;
  for(auto ele : result){
    cout<<ele<<" ";
  }
}


int main(){
  vector<vector<int>> v  = createGraph();
  printGraph(v);
  BFSTraversal(v);
}
/*
BFS AND DFS – TIME & SPACE COMPLEXITY

1. BFS (Breadth First Search)

BFS traverses a graph level by level using a Queue (FIFO).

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

2. Queue – O(V)
   - In the worst case, the queue can contain V vertices.

3. Result Vector – O(V)
   - Stores the traversal order of visited vertices.

Total Space Complexity = O(V) + O(V) + O(V)
                        = O(V)


--------------------------------------------------
*/