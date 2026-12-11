// Program to print the boundry element of the tree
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
void printLeftElement(TreeNode* root){
  if(root == NULL) return;
  TreeNode* temp = root;
  while (temp->left != NULL || temp->right != NULL)
  {
    cout<<temp->val<<" ";
    if(temp->left) temp = temp->left;
    else temp = temp->right;
  }
}

void printLeafElement(TreeNode* root){
  if(root == NULL) return;
  if(root->left == NULL && root->right == NULL) cout<<root->val<<" ";
  printLeafElement(root->left);
  printLeafElement(root->right);
}

void printRightElement(TreeNode* root){
  if (root == NULL) return;
  TreeNode* temp = root->right;
  while (temp->left != NULL || temp->right != NULL)
  {
    cout<<temp->val<<" ";
    if(temp->right) temp = temp->right;
    else temp=temp->left;
  }
}

void printBoundryElement(TreeNode* root){
  cout<<"Left Boundry : ";
  printLeftElement(root);
  cout<<endl;
  cout<<"Leaf Element : ";
  printLeafElement(root);
  cout<<endl;
  cout<<"Right Boundry : ";
  printRightElement(root);
  cout<<endl;
}
int main(){
  TreeNode* a = new TreeNode(1);
  TreeNode* b = new TreeNode(2);
  TreeNode* c = new TreeNode(3);
  TreeNode* d = new TreeNode(4);
  TreeNode* e = new TreeNode(5);
  TreeNode* f = new TreeNode(6);
  TreeNode* g = new TreeNode(7);

  a->left = b;
  a->right = c;
  b->left = d;
  b->right = e;
  c->left = f;
  c->right = g;

  printBoundryElement(a);
  return 0;
}