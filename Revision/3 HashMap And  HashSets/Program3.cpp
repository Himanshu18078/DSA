// Implementing Maps
#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
  unordered_map<int , string> m;
  pair<int , string> p1;
  p1.first = 1;
  p1.second = "Himanshu";
  pair<int , string> p2;
  p2.first = 2;
  p2.second = "Mohit";
  pair<int , string> p3;
  p3.first = 3;
  p3.second = "Gautam";

  m.insert(p1);
  m.insert(p2);
  m.insert(p3);

  for(pair<int,string> p : m){
    cout<<p.first<<" "<<p.second<<endl;
  }
}