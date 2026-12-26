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
    bool isSameTree(TreeNode* root1, TreeNode* root2) {
        if(root1 == NULL and root2 == NULL) return true;

        if(root1 == NULL or root2 == NULL) return false;

        
        
        bool l = isSameTree(root1->left,root2->left) ;
        
        bool r = isSameTree(root1->right,root2->right);
    // see the return , in this maximums problem u have to , return 
    //things in the , return ;;
        return root1->val == root2->val and l and r ;
    }
};