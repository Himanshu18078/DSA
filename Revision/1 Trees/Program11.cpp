#include<iostream>
#include<vector>
#include<queue>
#include<climits>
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

void levelOrderTraversal(TreeNode* root){
  if(root == NULL) return;
  queue<TreeNode*> q;
  q.push(root);

  while (!q.empty())
  {
    TreeNode* temp = q.front();
    q.pop();
    cout<<temp->val<<" ";
    if(temp->left != NULL) q.push(temp->left);
    if(temp->right != NULL) q.push(temp->right);
  }
};

TreeNode* createTree(vector<int> v){
  if(v.empty() || v[0] == INT_MIN) return NULL;

  queue<TreeNode*> q;
  TreeNode* root = new TreeNode(v[0]);
  q.push(root);
  int i = 1, j = 2;

  while(!q.empty() && i < v.size()){
    TreeNode* temp = q.front();
    q.pop();

    TreeNode* l = NULL;
    TreeNode* r = NULL;
    if(v[i] != INT_MIN) l = new TreeNode(v[i]);
    if(j < v.size() && v[j] != INT_MIN) r = new TreeNode(v[j]);

    temp->left  = l;
    temp->right = r;
    if(l) q.push(l);
    if(r) q.push(r);

    i += 2;
    j += 2;
  }
  return root;
}

int main(){
TreeNode* root = createTree({1, 2, INT_MIN, 3, INT_MIN, INT_MIN, INT_MIN, 99, 88});
levelOrderTraversal(root);
}