/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void inorder(vector<int>& traversal,TreeNode* root){
        if(root==NULL)return;

        inorder(traversal,root->left);
        traversal.push_back(root->val);
        inorder(traversal,root->right);
    }
    bool isValidBST(TreeNode* root) {
        if(root==NULL)return true;
        vector<int>traversal;
        inorder(traversal,root);
        for(int i=1; i<traversal.size(); i++){
            if(traversal[i-1] >= traversal[i])return false;
            
        }
        return true;
    }
};