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
    void levelorder(vector<vector<int>>& traverse, TreeNode* root){
        if(root==NULL)return ;
        queue<TreeNode*>q;
        q.push(root);
        q.push(NULL);
        traverse.push_back({});
        int i=0;

        while(!q.empty()){
            TreeNode* curr=q.front();
            q.pop();

            if(curr==NULL){
                if(!q.empty()){
                    traverse.push_back({});
                    i++;
                    q.push(NULL);
                    continue;
                }
                else break;
            }
            traverse[i].push_back(curr->val);
            if(curr->left!=NULL){
                q.push(curr->left);
            }
            if(curr->right!=NULL){
                q.push(curr->right);
            }
        }
    }
    int rightview(vector<int>&traverse){
        int n=traverse.size();
        return traverse[n-1];
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<vector<int>>traverse;
        vector<int>result;
        levelorder(traverse,root);
        for(int i=0; i<traverse.size(); i++){
            result.push_back(rightview(traverse[i]));
        }
        return result;
    }
};