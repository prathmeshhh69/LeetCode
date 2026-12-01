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
    void levelorder(vector<vector<int>>&nums, TreeNode* root){
        queue<TreeNode*>q;
        int i=0;
        nums.push_back({});
        q.push(root);
        q.push(NULL);
        
        while(!q.empty()){
            TreeNode* temp=q.front();
            q.pop();
       
            if(temp == NULL){
                if(!q.empty()){
                   nums.push_back({});
                   q.push(NULL);
                   i++;
                   continue;
                }
                else break;
            }
            nums[i].push_back(temp->val);
            if(temp->left!=NULL){
                q.push(temp->left);
            }
            if(temp->right!=NULL){
                q.push(temp->right);
            }
        }
    }
    int sumLeaf(vector<int>&nums){
        int summ=0;
        for(int i=0; i<nums.size(); i++){
            summ+=nums[i];
        }
        return summ;
    }
    int deepestLeavesSum(TreeNode* root) {
        vector<vector<int>>temp;
        levelorder(temp,root);
        int n=temp.size();
        vector<int>answer=temp[n-1];
        int result=sumLeaf(answer);
        return result;
    }
};