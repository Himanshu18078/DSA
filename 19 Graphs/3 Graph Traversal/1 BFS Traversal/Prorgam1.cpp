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