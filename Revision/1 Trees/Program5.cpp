// Program to print the minimum value of the tree
#include<iostream>
#include<climits>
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

int sumOfTree(TreeNode* root){
  if(root == NULL) return 0;
  return root->val + sumOfTree(root->left) + sumOfTree(root->right);
}

int sizeOfTree(TreeNode* root){
  if(root == NULL) return 0;
  return 1 + sizeOfTree(root->left) + sizeOfTree(root->right);
}

int maxOfTree(TreeNode* root){
  if(root == NULL) return INT_MIN;
  return max(root->val , max(maxOfTree(root->left) , maxOfTree(root->right)));
}

int minOfTree(TreeNode* root){
  if(root == NULL) return INT_MAX;
  return min(root->val , min(minOfTree(root->left) , minOfTree(root->right)));
}
int main(){
  TreeNode* a = new TreeNode(10);
  TreeNode* b = new TreeNode(20);
  TreeNode* c = new TreeNode(30);
  TreeNode* d = new TreeNode(40);
  TreeNode* e = new TreeNode(90);
  TreeNode* f = new TreeNode(60);
  TreeNode* g = new TreeNode(70);

  a->left = b;
  a->right = c;
  b->left = d;
  b->right = e;
  c->left = f;
  c->right = g;

  cout<<"Sum of the tree is : "<<sumOfTree(a)<<endl;
  cout<<"Size of the tree is : "<<sizeOfTree(a)<<endl;
  cout<<"Maximum value  of the tree is : "<<maxOfTree(a)<<endl;
  cout<<"Minimum value  of the tree is : "<<minOfTree(a)<<endl;
}