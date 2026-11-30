// Tree Treaversal
#include<iostream>
using namespace std;
class TreeNode{
  public:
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
  if(root == NULL) return;
  cout<<root->val<<" ";
  preOrderTraversal(root->left);
  preOrderTraversal(root->right);
}
void inOrderTraversal(TreeNode* root){
  if(root == NULL) return;
  inOrderTraversal(root->left);
  cout<<root->val<<" ";
  inOrderTraversal(root->right);
}
void postOrderTraversal(TreeNode* root){
  if(root == NULL) return;
  postOrderTraversal(root->left);
  postOrderTraversal(root->right);
  cout<<root->val<<" ";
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

  cout<<"Pre-Order Traversal : ";
  preOrderTraversal(a);
  cout<<endl;

  cout<<"In-Order Traversal : ";
  inOrderTraversal(a);
  cout<<endl;

  cout<<"Post-Order Traversal : ";
  postOrderTraversal(a);
  cout<<endl;
}