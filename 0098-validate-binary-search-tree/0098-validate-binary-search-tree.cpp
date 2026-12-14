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
    typedef long long ll;
    bool solve(TreeNode* root, ll maxi, ll mini){
        if(root==NULL) return true;
        if(root->val > mini && root->val < maxi){
            bool l = solve(root->left, root->val, mini);
            bool r = solve(root->right, maxi, root->val);
            return l && r;
        }
        return false;
    }
    bool isValidBST(TreeNode* root) {
        ll maxi = LLONG_MAX;
        ll mini = LLONG_MIN ;
        return solve(root, maxi, mini);
    }
};