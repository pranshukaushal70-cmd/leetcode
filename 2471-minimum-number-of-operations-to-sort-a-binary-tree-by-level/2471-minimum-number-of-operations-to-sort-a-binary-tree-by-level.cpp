/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    int minimumOperations(TreeNode* root) {
        if (root == NULL)
            return 0;
        queue<TreeNode*> q;
        int swaps = 0;
        q.push(root);
        while (!q.empty()) {
            vector<int> level;
            int n = q.size();
            for (int i = 0; i < n; i++) {
                TreeNode* node = q.front();
                q.pop();
                if (node->left != NULL)
                    q.push(node->left);
                if (node->right != NULL)
                    q.push(node->right);
                level.push_back(node->val);
            }
            vector<pair<int, int>> v;
            for (int i = 0; i < n; i++) {
                v.push_back({level[i], i});
            }
            sort(v.begin(), v.end());
            vector<bool> vis(n, false);
            for (int i = 0; i < n; i++) {
                if (vis[i] || v[i].second == i)
                    continue;
                int cycle = 0;
                int j = i;
                while (!vis[j]) {
                    vis[j] = true;
                    j = v[j].second;
                    cycle++;
                }
                swaps += cycle - 1;
            }
        }
        return swaps;
    }
};