// Program for In-Order Traversal (Iterative Version)
#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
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

void inOrderTraversal(TreeNode* root){
  stack<TreeNode*>s;
  TreeNode* node = root;
  while(!s.empty() || node != NULL){
    if(node != NULL){
      s.push(node);
      node = node->left;
    }else{
      TreeNode* temp = s.top();
      s.pop();
      cout<<temp->val<<" ";
      node = temp->right;
    }
  }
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

  inOrderTraversal(a);
}