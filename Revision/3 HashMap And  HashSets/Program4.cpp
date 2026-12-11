#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
  unordered_map<int , string> m;
  m[1] = "Himanshu";
  m[2] = "Mohit";
  m[3] = "Gautam";

  cout<<m[1]<<" "<<m[2]<<" "<<m[3]<<endl;
  cout<<m.size()<<endl;
  if(m.find(1) != m.end()) cout<<"Exists"<<endl;
  else cout<<"Doesn't exists"<<endl;
  m.erase(1);
  cout<<m.size()<<endl;
}