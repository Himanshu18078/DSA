#include<iostream>
#include<map>
using namespace std;
int main(){
  map<string , int> m;
  m["Himanshu"] = 99;
  m["Khushi"] = 100;
  m["Mohit"] = 91;
  m["Gautam"] = 86;

  for(auto p : m){
    cout<<p.first<<" "<<p.second<<endl;
  }
}