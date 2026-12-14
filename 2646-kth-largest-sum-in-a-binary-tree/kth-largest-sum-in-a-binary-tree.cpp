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
    void levelorder(vector<vector<int>>& nums,TreeNode* root){
        queue<TreeNode*>q;
        if(root==NULL)return;
        nums.push_back({});
        q.push(root);
        q.push(NULL);
        int i=0;
        while(!q.empty()){
            TreeNode* temp=q.front();
            q.pop();

            if(temp==NULL){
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
    long long sumofVector(vector<int>nums){
        long long sum=0;
        for(int val:nums){
            sum+=val;
        }
        return sum;
    }
    long long kthLargestLevelSum(TreeNode* root, int k) {
        vector<vector<int>>store;
        vector<long long>result;

        levelorder(store,root);
        for(int i=0; i<store.size(); i++){
            result.push_back(sumofVector(store[i]));
        }
        sort(result.rbegin(),result.rend());
        if(result.size() < k)return -1;
        return result[k-1];
    }
};