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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = inorder.size();
        int post_index = n - 1;
        return assist(inorder, postorder, 0, n - 1, post_index);
    }

    TreeNode* assist(vector<int>& in, vector<int>& post, int in_start, int in_end, int& post_index) {
        if (in_start > in_end) return nullptr;
        TreeNode* root = new TreeNode(post[post_index--]);
        int index = find(in.begin() + in_start, in.begin() + in_end + 1, root->val) - in.begin();
        root->right = assist(in, post, index + 1, in_end, post_index);
        root->left  = assist(in, post, in_start, index - 1, post_index);
        return root;
    }
};
