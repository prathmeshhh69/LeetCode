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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p==NULL || q==NULL)return p==q;
        queue<TreeNode*>q1;
        queue<TreeNode*>q2;

        q1.push(p);
        q2.push(q);

        while(!q1.empty() && !q2.empty()){
            TreeNode* temp1=q1.front();
            q1.pop();
            TreeNode* temp2=q2.front();
            q2.pop();

            if(temp1->val!=temp2->val)return false;

            if(temp1->left!=NULL && temp2->left!=NULL){
                q1.push(temp1->left);
                q2.push(temp2->left);
            }
            else if(temp1->left!=NULL || temp2->left!=NULL)return false;

            if(temp1->right!=NULL && temp2->right!=NULL){
                q1.push(temp1->right);
                q2.push(temp2->right);
            }
            else if(temp1->right!=NULL || temp2->right!=NULL)return false;
        }
        return true;
    }
};