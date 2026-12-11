// UNDIRECTED UNWIEGHTED GRAPH
#include<iostream>
#include<vector>
using namespace std;
int main(){
  int vertices , edges;
  cout<<"Enter number of the vertices : ";
  cin>>vertices;

  cout<<"Enter number of the edges : ";
  cin>>edges;

  vector<vector<int>> adj(vertices , vector<int>(vertices , 0));
  int u , v;
  for(int i = 0; i < edges ;i++){
    cout<<"Enter edge "<<i+1<<" : "<<endl;
    cout<<"Sratring edge : ";
    cin>>u;
    cout<<"Ending edge : ";
    cin>>v;
    adj[u][v] = 1;
    adj[v][u] = 1;
  }

  for(int i = 0; i < vertices ; i++){
    for(int j = 0; j < vertices ; j++){
      cout<<adj[i][j]<<" ";
    }
    cout<<endl;
  }
}