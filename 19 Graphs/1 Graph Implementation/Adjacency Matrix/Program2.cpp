// Undirected Weighted Graph
#include<iostream>
#include<vector>
using namespace std;
int main(){
  int vertices , edges;
  cout<<"Enter number of vertices : ";
  cin>>vertices;
  cout<<"Enter number of edges : ";
  cin>>edges;

  vector<vector<int>> adj(vertices , vector<int>(vertices , 0));
  int u , v , weight;
  for(int i = 0; i < edges; i++){
    cout<<"Enter "<<i+1<<" edge : "<<endl;
    cout<<"Enter the starting edge : ";
    cin>>u;
    cout<<"Enter the ending edge : ";
    cin>>v;
    cout<<"Enter weight : ";
    cin>>weight;
    adj[u][v] = weight;
    adj[v][u] = weight;
  }

  for(int i = 0; i < vertices; i++){
    for(int j = 0; j < vertices ;j++){
      cout<<adj[i][j]<<" ";
    }
    cout<<endl;
  }
}