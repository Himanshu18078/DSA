// UNDIRECTED UNWIGHTED GRAPH
#include<iostream>
#include<vector>
using namespace std;
int main(){
  int vertices , edges;
  cout<<"Enter number of vertices : ";
  cin>>vertices;
  cout<<"Enter number of edges : ";
  cin>>edges;

  vector<vector<int>> adjList(vertices);
  int u , v;
  for(int i = 0; i< edges ;i++){
    cout<<"Enter edge "<<i+1<<" : "<<endl;
    cout<<"Enter the starting vertex : ";
    cin>>u;
    cout<<"Enter the ending vertex : ";
    cin>>v;
    adjList[u].push_back(v);
    adjList[v].push_back(u);
  }

  for(int i = 0 ; i < vertices;i++){
    cout<<i<<" -> ";
    for(int j = 0; j <adjList[i].size() ; j++){
      cout<<adjList[i][j]<<" ";
    }
    cout<<endl;
  }
}