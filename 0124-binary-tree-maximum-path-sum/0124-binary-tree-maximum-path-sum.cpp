class Solution {
public:
    int ans = INT_MIN;

    int height(TreeNode* root) {
        if(!root) return 0;

        int l = max(0, height(root->left));
        int r = max(0, height(root->right));

        ans = max(ans, root->val + l + r);

        return root->val + max(l, r); //what u are returnign to parent.
    }

    int maxPathSum(TreeNode* root) {
        height(root);
        return ans;
    }
};