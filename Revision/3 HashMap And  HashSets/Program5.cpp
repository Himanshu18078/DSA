// Program for ordered set
#include<iostream>
#include<set>
using namespace std;
int main(){
  set<int> s;
  s.insert(1);
  s.insert(124);
  s.insert(3);
  s.insert(15);
  s.insert(12);
  s.insert(71);
  s.insert(17);
  for(int ele : s){
    cout<<ele<<endl;
  }
}