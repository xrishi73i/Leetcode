class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {

        if (root == NULL) return {};

        queue<TreeNode*> pq;
        pq.push(root);

        vector<vector<int>> ans;
        bool flag = true;

        while (!pq.empty()) {

            int n = pq.size();
            vector<int> level;

            for (int i = 0; i < n; i++) {

                TreeNode* temp = pq.front();
                pq.pop();

                // Always store current node
                level.push_back(temp->val);

                if (temp->left) {
                    pq.push(temp->left);
                }

                if (temp->right) {
                    pq.push(temp->right);
                }
            }

            // Reverse alternate levels
            if (!flag) {
                reverse(level.begin(), level.end());
            }

            flag = !flag;

            ans.push_back(level);
        }

        return ans;
    }
};