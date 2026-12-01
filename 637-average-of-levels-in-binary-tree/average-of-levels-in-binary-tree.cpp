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
    double averageNodes(vector<int>&nums){
        double ans=0;
        for(double i=0; i<nums.size(); i++){
            ans+=nums[i];
        }
        return ans/nums.size();
    }
    void levelorder(vector<vector<int>>&nums, TreeNode* root){
         queue<TreeNode*>q;
         nums.push_back({});
         q.push(root);
         q.push(NULL);
         int i=0;
         while(!q.empty()){
            TreeNode* curr=q.front();
            q.pop();

            if(curr==NULL){
                if(!q.empty()){
                    nums.push_back({});
                    i++;
                    q.push(NULL);
                    continue;
                }
                else break;
            }
            nums[i].push_back(curr->val);

            if(curr->left!=NULL){
                q.push(curr->left);
            }
            if(curr->right!=NULL){
                q.push(curr->right);
            }
         }
    }
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double>result;
        vector<vector<int>>vec;
        levelorder(vec,root);
        for(int i=0; i<vec.size(); i++){
            result.push_back(averageNodes(vec[i]));
        }
        return result;
    }
};