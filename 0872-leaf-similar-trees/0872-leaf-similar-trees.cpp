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

string solve(TreeNode* root) {
    if (root == NULL) return "";

    string s = "";

    if (root->left == NULL && root->right == NULL) {
        return to_string(root->val) + "#";
    }


    s += solve(root->left);
    s += solve(root->right);

    return s;
}
public:
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        
        string s1 = solve(root1);
        string s2 = solve(root2);

        if(s1 == s2){
            return true;
        }

        return false;
    }
};