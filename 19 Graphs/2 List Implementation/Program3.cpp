// UNDIRECTED WEIGHTED GRAPH
#include<iostream>
#include<vector>
using namespace std;

int main(){

  int vertices , edges;

  cout<<"Enter number of vertices : ";
  cin>>vertices;

  cout<<"Enter number of edges : ";
  cin>>edges;

  vector<vector<pair<int,int>>> adjList(vertices);

  int u , v , weight;

  for(int i = 0; i < edges ;i++){
    cout<<"Enter edge "<<i+1<<" : "<<endl;
    cout<<"Enter the starting vertex : ";
    cin>>u;
    cout<<"Enter the ending vertex : ";
    cin>>v;
    cout<<"Enter Weight : ";
    cin>>weight;
    if(u < 0 || u >= vertices || v < 0 || v >= vertices){
      cout<<"Invalid vertex!"<<endl;
      return 0;
    }
    pair<int,int> p;
    p.first = v;
    p.second = weight;
    adjList[u].push_back(p);
    p.first = u;
    adjList[v].push_back(p);
  }

  cout<<"\nGraph : "<<endl;
  for(int i = 0 ; i < vertices ;i++){
    cout<<i<<" -> ";
    for(int j = 0; j < adjList[i].size() ; j++){
      cout<<"("<<adjList[i][j].first
          <<","<<adjList[i][j].second<<") ";
    }
    cout<<endl;
  }

  return 0;
}
