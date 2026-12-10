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
    int minDiffInBST(TreeNode* root) {
        queue<TreeNode*> q;
        vector<int> nums;
        q.push(root);
        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            nums.push_back(node->val);
            if(node->left) q.push(node->left); 
            if(node->right) q.push(node->right); 
        }
        sort(nums.begin(), nums.end());
        int ans = INT_MAX;
        for(int i = 0 ; i + 1 < nums.size(); i++){
            ans = min(ans, nums[i + 1] - nums[i]);
        }
        return ans;
    }
};
/*
time = O(nlogn)
space = O(n)
*/