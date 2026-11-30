// Program for Pre-Order Traversal (Iterative Version)
#include<iostream>
#include<stack>
using namespace std;
class TreeNode{
  public : 
  int val;
  TreeNode* left;
  TreeNode* right;
  TreeNode(int val){
    this->val = val;
    this->left = NULL;
    this->right = NULL;
  }
};

void preOrderTraversal(TreeNode* root){
  cout<<"Pre-Order Traveral : ";
  stack<TreeNode* > s; 
  TreeNode* t = root;
  s.push(t);
  while(!s.empty()){
    TreeNode* temp = s.top();
    s.pop();
    cout<<temp->val<<" ";
    if(temp->right) s.push(temp->right);
    if(temp->left) s.push(temp->left);
  }
  cout<<endl;
}
int main(){
  TreeNode* a = new TreeNode(10);
  TreeNode* b = new TreeNode(20);
  TreeNode* c = new TreeNode(30);
  TreeNode* d = new TreeNode(40);
  TreeNode* e = new TreeNode(50);
  TreeNode* f = new TreeNode(60);
  TreeNode* g = new TreeNode(70);

  a->left = b;
  a->right = c;
  b->left = d;
  b->right = e;
  c->left = f;
  c->right = g;

  preOrderTraversal(a);
}