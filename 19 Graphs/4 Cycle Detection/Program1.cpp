// Undirected Graph -> DFS To detect a graph
#include<iostream>
#include<vector>
using namespace std;
vector<vector<int>> createAdjList(){
  int vertices , edges;
  cout<<"Please enter number of vertices : ";
  cin>>vertices;
  cout<<"Please enter number of edges : ";
  cin>>edges;
  vector<vector<int>>adjList(vertices);

  int u,v;
  for(int i = 0; i < edges; i++){
    cout<<"Enter values for edge "<<i+1<<endl;
    cout<<"Enter Starting edge : ";
    cin>>u;
    cout<<"Enter Ending edge : ";
    cin>>v;
    adjList[u].push_back(v);
    adjList[v].push_back(u);
  }
  return adjList;
}
void printList(vector<vector<int>> &adjList){
  for(int i = 0; i < adjList.size(); i++){
    cout<<i<<" -> ";
    for(int j = 0; j < adjList[i].size() ; j++){
      cout<<adjList[i][j]<<" ";
    }
    cout<<endl;
  }
}

void dfsTraversal(int node , vector<vector<int>> &adjList , vector<bool> &visited , vector<int> &result){
  result.push_back(node);
  visited[node] = 1;
  for(int j = 0; j < adjList[node].size() ; j++){
    if(!visited[adjList[node][j]]) dfsTraversal(adjList[node][j] , adjList, visited , result);
  }
}

bool detectCycle(int node , int parentNode , vector<vector<int>> &ajdList , vector<bool> &visited){
  visited[node] = 1;
  for(int j  = 0 ; j < ajdList[node].size() ; j++){
    if(parentNode == ajdList[node][j]) continue;
    if(visited[ajdList[node][j]]) return true;
    if(detectCycle(ajdList[node][j] , node , ajdList , visited))return true;
  }
  return false;
}
