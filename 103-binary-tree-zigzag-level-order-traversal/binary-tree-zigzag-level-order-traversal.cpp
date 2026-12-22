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
    void traverse(vector<vector<int>>& levelorder,TreeNode* root){
        if(root==NULL)return;
        queue<TreeNode*>q;
        q.push(root);
        q.push(NULL);
        int i=0;
        levelorder.push_back({});
        while(!q.empty()){
            TreeNode* curr=q.front();
            q.pop();

            if(curr==NULL){
                if(!q.empty()){
                  levelorder.push_back({});
                  i++;
                  q.push(NULL);
                  continue;
                }
                else break;
            }
            levelorder[i].push_back(curr->val);

            if(curr->left!=NULL){
                q.push(curr->left);
            }
            if(curr->right!=NULL){
                q.push(curr->right);
            }
        }
    }
    
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>>zigzag;
        traverse(zigzag,root);
        for(int i=0; i<zigzag.size(); i++){
            if(i%2!=0){
                reverse(zigzag[i].begin(),zigzag[i].end());
            }
        }
        return zigzag;
    }
};