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
    int preIdx=0;
    TreeNode* buildTree(vector<int>&preorder,int upperbound){
        if(preIdx >= preorder.size() || preorder[preIdx] > upperbound){
            return NULL;
        }
        TreeNode* root=new TreeNode(preorder[preIdx]);
        preIdx++;

        root->left=buildTree(preorder,root->val);

        root->right=buildTree(preorder,upperbound);

        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        return buildTree(preorder,INT_MAX);  
    }
};