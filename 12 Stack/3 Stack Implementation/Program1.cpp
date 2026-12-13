// Array implementation of the stack
#include<iostream>
using namespace std;
class Stack{

  int *arr;
  int size;
  int top;

  public:
  int flag;
  Stack(int s){
    arr = new int[s];
    this->size = s;
    this->top = -1;
    flag = 1;
  }
  void push(int val){
    if(top == size-1){
      cout<<"Stack overflow..."<<endl;
      return;
    }
    else{
      top++;
      arr[top] = val;
      cout<<"Pushed "<<val<<" into the satck..."<<endl;
      flag = 0;
    }
    
  }
  void pop(){
    if(top == -1){
      cout<<"Stack underflow..."<<endl;
      return;
    }else{
      top--;
      cout<<"Popped "<<arr[top+1]<<" from the stack..."<<endl;
      if(top == -1) flag = 1;
    } 
  }

  int peek(){
    if(top == -1){
      cout<<"stack underflow..."<<endl;
      return -1;
    }else{
      return arr[top];
    }
  }

  bool isEmpty(){
    if(top == -1){
      return true;
    }
    return false;
  }

  int isSize(){
    return top+1;
  }
};
int main(){
  Stack s(5);
  s.push(10);
  cout<<s.peek()<<endl;
  s.push(20);
  cout<<s.peek()<<endl;
  s.push(30);
  cout<<s.peek()<<endl;
}

/*

// Dynamic Memory Allocation in Stack (C++)

int *arr;
arr = new int[s];

// 1. int *arr: Declares a pointer that stores the address of an integer.
// 2. new int[s]: Dynamically allocates an array of s integers in heap memory.
// 3. The starting address of the array is stored in arr.
// 4. Dynamic allocation is used because the stack size is decided at runtime.
// 5. arr[i]: Used to access array elements.

// Memory Deallocation

~Stack(){
    delete[] arr;
}

// delete[] releases dynamically allocated array memory.
// The destructor automatically executes when the Stack object is destroyed.

// Remember:
// new[]    -> Allocates memory.
// delete[] -> Releases memory.

*/