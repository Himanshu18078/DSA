// Program for List implementation of the tree and BFS traversal
#include<iostream>
#include<vector>
#include<queue>
using namespace std;
vector<vector<int>> createAdjList(){
  int vertices , edges;
  cout<<"Enter number of vertices : ";
  cin>>vertices;
  cout<<"Enter number of edges : ";
  cin>>edges;

  vector<vector<int>> ajdList(vertices);
  int u , v;
  for(int i = 0; i < edges; i++){
    cout<<"Enter values for "<<i+1<<" edge : ";
    cout<<"Enter starting vertex : ";
    cin>>u;
    cout<<"Enter ending vertex : ";
    cin>>v;
    ajdList[u].push_back(v);
    ajdList[v].push_back(u);
  }
  return ajdList;
}

void printAdjList(vector<vector<int>>&adjList){
  for(int i = 0; i < adjList.size() ; i++){
    cout<<i<<" -> ";
    for(int j = 0; j < adjList[i].size() ; j++){
      cout<<adjList[i][j]<<" ";
    }
  }
}

void bfs(vector<vector<int>>&adjList){
  vector<int> result;
  vector<bool> visited(adjList.size(),0);
  queue<int> q;
  q.push(0);
  visited[0] = 1;
  while(!q.empty()){
    int ele = q.front();
    q.pop();
    result.push_back(ele);
    for(int i = 0; i < adjList[ele].size() ; i++){
      if(!visited[adjList[ele][i]]){
        visited[adjList[ele][i]] = 1;
        q.push(adjList[ele][i]);
      }
    }
  }
  cout<<"BFS Traversal : "<<endl;
  for(int ele : result){
    cout<<ele<<" ";
  }
}
