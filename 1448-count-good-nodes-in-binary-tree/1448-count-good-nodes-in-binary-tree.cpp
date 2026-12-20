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

    int solve(TreeNode* root, int curr){

        if(root == NULL){
            return 0;
        }

        int gre = 0;
        int ngre = 0;
        if(curr <= root->val){
            gre = solve(root->left, root->val) + solve(root->right, root->val) + 1;
        }

        else{
            ngre = solve(root->left, curr) + solve(root->right, curr);
        }

        return gre + ngre;
    }

public:
    int goodNodes(TreeNode* root) {
        
        int curr = root->val;

        int cnt = solve(root, curr);

        return cnt;
    }
};