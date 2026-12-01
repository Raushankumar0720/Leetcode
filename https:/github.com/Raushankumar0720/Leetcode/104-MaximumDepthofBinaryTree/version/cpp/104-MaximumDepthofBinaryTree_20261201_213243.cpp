// Last updated: 12/1/2026, 9:32:43 PM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14    int maxDepth(TreeNode* root) {
15        if(root == nullptr){
16            return 0;
17        }
18
19        int leftDepth = maxDepth(root -> left);
20        int rightDepth = maxDepth(root -> right);
21
22        return 1 + max(leftDepth,rightDepth);
23
24    }
25};