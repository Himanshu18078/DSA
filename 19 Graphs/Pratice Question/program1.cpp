// Matrix implementation of the graph
#include<iostream>
#include<vector>
using namespace std;
vector<vector<int>> createTree(){
  int vertices , edges;
  cout<<"Please enter number of the vertices : ";
  cin>>vertices;
  cout<<"Pleaes enter number of edges";
  cin>>edges;
  vector<vector<int>> adjMatrix(vertices , vector<int>(vertices , 0));
  int u,v;
  for(int i = 0; i < edges; i++){
    cout<<"Enter values for"<<i+1<<" edge ------ "<<endl;
    cout<<"Enter the starting edge : ";
    cin>>u;
    cout<<"Enter the eding edge : ";
    cin>>v;
    adjMatrix[u][v] = 1;
    adjMatrix[v][u] = 1;
  }
  return adjMatrix;
}
void printAdjMatrix(vector<vector<int>> &ajdMatrix){
  for(int i = 0; i < ajdMatrix.size() ;i++){
    for(int j = 0; j < ajdMatrix[i].size(); j++){
      cout<<ajdMatrix[i][j]<<" ";
    }
    cout<<endl;
  }
}
int main(){

}