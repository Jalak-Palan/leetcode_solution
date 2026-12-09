// Last updated: 12/9/2026, 11:31:06 AM
1class Solution {
2public:
3    bool validate(TreeNode* root, long int max, long int min) {
4        if (root == NULL) {
5            return true;
6        }
7
8        if (root->val >= max || root->val <= min) {
9            return false;
10        }
11
12        bool left = validate(root->left, root->val, min);
13        bool right = validate(root->right, max, root->val);
14
15        return left && right;
16    }
17
18    bool isValidBST(TreeNode* root) {
19        long int min = LONG_MIN;
20        long int max = LONG_MAX;
21
22        return validate(root, max, min);
23    }
24};