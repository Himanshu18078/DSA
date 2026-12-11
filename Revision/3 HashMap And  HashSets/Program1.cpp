#include<iostream>
#include<unordered_set>

using namespace std;
int main(){
  unordered_set<int> s;
  s.insert(30);
  s.insert(40);
  s.insert(50);
  s.insert(20);
  s.insert(10);

  if(s.find(70) != s.end()) cout<<"Exists"<<endl;
  else cout<<"Doesn't esxits"<<endl;
  // for(int ele :  s){
  //   cout<<ele<<" ";
  // }
  return 0;
}