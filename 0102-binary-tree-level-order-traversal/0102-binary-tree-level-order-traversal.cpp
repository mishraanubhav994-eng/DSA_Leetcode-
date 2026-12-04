class Solution {
public:

    class Pair {
    public:
        TreeNode* node;
        int level;

        Pair(TreeNode* node, int level) {
            this->node = node;
            this->level = level;
        }
    };

    int levels(TreeNode* root) {
        if (root == NULL) return 0;

        int left = levels(root->left);
        int right = levels(root->right);

        return max(left, right) + 1;
    }

        vector<vector<int>> levelOrder(TreeNode* root) {

            int n = levels(root);

            vector<vector<int>> ans(n, vector<int>(0));

            queue<Pair> q;

            if (root != NULL) {
                q.push(Pair(root, 0));
            }

            while (q.size() > 0) {

                Pair front = q.front();
                q.pop();

                TreeNode* node = front.node;
                int level = front.level;

                ans[level].push_back(node->val);

                if (node->left != NULL) {
                    q.push(Pair(node->left, level + 1));
                }

                if (node->right != NULL) {
                    q.push(Pair(node->right, level + 1));
                }
            }

        return ans;
    }
};