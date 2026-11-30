// To print the element of the nth level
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

void printNthLevel(TreeNode* root , int levelToPrint , int currLevel){
  if(root == NULL) return;
  if(levelToPrint == currLevel) cout<< root->val <<" ";
  printNthLevel(root->right , levelToPrint , currLevel+1);
  printNthLevel(root->left , levelToPrint , currLevel+1);
}

int levelOfTree(TreeNode* root){
  if(root == NULL) return 0;
  return 1 + max(levelOfTree(root->left) , levelOfTree(root->right));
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

  for(int i = 1 ; i <= levelOfTree(a) ; i++){
    printNthLevel(a, i, 1);
  }
}