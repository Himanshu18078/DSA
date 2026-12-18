// Middle of the linked list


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
Node* middleOfTheList(Node* head){
  Node* slow = head;
  Node* fast = head;
  while(fast != NULL && fast->next != NULL){
    slow = slow->next;
    fast = fast->next->next;
  }
  return slow;
}
Node* middleOfTheList2(Node* head){
  Node* slow = head;
  Node* fast = head;
  while(fast->next != NULL && fast->next->next != NULL){
    slow = slow->next;
    fast = fast->next->next;
  }
  return slow;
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
  cout<<endl;
  Node* middle = middleOfTheList(a);
  cout<<"Middle of the list is : "<<middle->val<<endl;
  Node* middle2 = middleOfTheList2(a);
  cout<<"Middle of the list is : "<<middle2->val<<endl;
  
}