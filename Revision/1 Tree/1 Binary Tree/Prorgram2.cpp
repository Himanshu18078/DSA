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
// 

int levelOfTree(TreeNode* root){
  if(root == NULL) return 0;
  return 1 + max(levelOfTree(root->left), levelOfTree(root->right));
}
int diameterFromRoot(TreeNode* root){
  return levelOfTree(root->left) + levelOfTree(root->right);
}

void diameterOfTree(TreeNode* root , int &maxDia){
  if(root == NULL) return;
  int dia = levelOfTree(root->left) + levelOfTree(root->right);
  maxDia = max(maxDia , dia);

  diameterOfTree(root->left , maxDia);
  diameterOfTree(root->right , maxDia);
}

int main(){
  TreeNode* a = new TreeNode(10);
  TreeNode* b = new TreeNode(20);
  TreeNode* c = new TreeNode(30);
  TreeNode* d = new TreeNode(40);
  TreeNode* e = new TreeNode(50);
  TreeNode* f = new TreeNode(60);
  TreeNode* g = new TreeNode(70);
  TreeNode* h = new TreeNode(80);
  TreeNode* i = new TreeNode(90);

  a->left = b;
  a->right = c;
  b->left = d;
  b->right = e;
  c->left = f;
  c->right = g;
  d->left = h;
  h->left = i;

  
  int maxDia = 0;
  diameterOfTree(a,maxDia);
  cout<<maxDia<<endl;
}