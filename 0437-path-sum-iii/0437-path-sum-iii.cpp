class Solution {

    int solve(TreeNode* root, long long targetSum) {
        if (root == NULL) return 0;

        int cnt = 0;

        if (root->val == targetSum) cnt++;

        cnt += solve(root->left, targetSum - root->val);
        cnt += solve(root->right, targetSum - root->val);

        return cnt;
    }

public:
    int pathSum(TreeNode* root, int targetSum) {

        if (root == NULL) return 0;

        return solve(root, targetSum)
             + pathSum(root->left, targetSum)
             + pathSum(root->right, targetSum);
    }
};