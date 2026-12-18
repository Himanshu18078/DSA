// Leetcode 237
// Program to print a linked list

#include<iostream>
using namespace std;
class Node{
  public:
  int val;
  Node* next;

  Node(int val){
    this->next = NULL;
    this->val = val;
  }
};
// While Loop
void printLinkedList(Node* head){
  while(head != NULL){
    cout<<head->val<<" ";
    head = head->next;
  }
}

//Recusrive version
void printLinkedList2(Node* head){
  if(head == NULL) return;
  cout<<head->val<<" ";
  printLinkedList2(head->next);
}
void deleteNode(Node* n){
  n->val = n->next->val;
  n->next = n->next->next;
}
int main(){
  Node* a = new Node(10);
  Node* b = new Node(20);
  Node* c = new Node(30);
  Node* d = new Node(40);
  Node* e = new Node(50);
  Node* f = new Node(60);

  a->next = b;
  b->next = c;
  c->next = d;
  d->next = e;
  e->next = f;

  printLinkedList(a);
  deleteNode(c);
  cout<<endl;
  printLinkedList(a);
  
}