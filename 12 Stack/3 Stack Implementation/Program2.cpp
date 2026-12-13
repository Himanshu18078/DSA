// Linked List Implementation of the Stack
#include<iostream>
using namespace std;

class Node{
  public:
  int val;
  Node* next;

  Node(int val){
    this->val = val;
    this->next = NULL;
  }
};

class Stack{
  public:
  Node* top;
  int count;

  Stack(){
    top = NULL;
    count = 0;
  }

  void push(int val){
    Node* temp = new Node(val);
    temp->next = top;
    top = temp;
    count++;
  }

  void pop(){
    if(count == 0){
      cout<<"Stack Underflow...";
      return;
    }else{
      Node* temp = top;
      top = top->next;
      delete temp;
      count--;
    }
  }

  int peek(){
    if(count == 0){
      cout<<"Stack underflow...";
      return -1;
    }else{
      return top->val;
    }
  }

  int size(){
    return count;
  }

  bool isEmpty(){
    return top == NULL;
  }

  ~Stack(){
    while(top != NULL){
      Node* temp = top;
      top = top->next;
      delete temp;
    }
  }
};

int main(){

  Stack s;

  s.push(10);
  s.push(20);
  s.push(30);

  cout<<"Top element: "<<s.peek()<<endl;

  s.pop();

  cout<<"Top element: "<<s.peek()<<endl;

  cout<<"Stack size: "<<s.size()<<endl;

  return 0;
}