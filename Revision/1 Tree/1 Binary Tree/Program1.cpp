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
// Function to print the tree
void printTree(TreeNode* root){
  if(root == NULL)return;
  cout<<root->val<<" ";
  printTree(root->left);
  printTree(root->right);
}
// Max Element of the tree
int maxElement(TreeNode* root){
  if(root == NULL) return INT_MIN;
  return max(root->val , max(maxElement(root->left) , maxElement(root->right)));
}
// Height of the binary Tree
int heightOfTree(TreeNode* root){
  if(root == NULL) return 0;
  return 1 + max(heightOfTree(root->left) , heightOfTree(root->right));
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
  printTree(a);
  cout<<endl;
  cout<<"MaxElement of the tree is : "<<maxElement(a)<<endl;
  cout<<"Height of the tree is : "<<heightOfTree(a)-1<<endl;
}