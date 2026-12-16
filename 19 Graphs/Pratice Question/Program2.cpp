// List Implementation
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
  int u , v;
  for(int i = 0; i < edges ; i++){
    cout<<"Enter values for "<<i+1<<" edge -------"<<endl;
    cout<<"Enter starting edge : ";
    cin>>u;
    cout<<"Enter ending edge : ";
    cin>>v;
    adjList[u].push_back(v);
    adjList[v].push_back(u);
  }
  return adjList;
}
void printAdjList(vector<vector<int>> &ajdList){
  for(int i = 0; i < ajdList.size() ; i++){
    cout<<i<<"->";
    for(int j = 0; j < ajdList[i].size(); j++){
      cout<<ajdList[i][j]<<" ";
    }
    cout<<endl;
  }
}