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
    int amountOfTime(TreeNode* root, int start) {
        if(root == NULL) return 0;
        queue<TreeNode*> q;
        unordered_map<TreeNode*, TreeNode*> parent;
        q.push(root);
        TreeNode* startNode = NULL;
        while(!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            if(node->val == start)
                startNode = node;
            if(node->left) {
                parent[node->left] = node;
                q.push(node->left);
            }
            if(node->right) {
                parent[node->right] = node;
                q.push(node->right);
            }
        }
        unordered_set<TreeNode*> vis;
        q.push(startNode);
        vis.insert(startNode);
        int time = 0;
        while(!q.empty()) {
            int n = q.size();
            bool infected = false;
            for(int i = 0; i < n; i++) {
                TreeNode* node = q.front();
                q.pop();
                if(node->left && !vis.count(node->left)) {
                    q.push(node->left);
                    vis.insert(node->left);
                    infected = true;
                }
                if(node->right && !vis.count(node->right)) {
                    q.push(node->right);
                    vis.insert(node->right);
                    infected = true;
                }
                if(parent.count(node) && !vis.count(parent[node])) {
                    q.push(parent[node]);
                    vis.insert(parent[node]);
                    infected = true;
                }
            }
            if(infected) time++;
        }
        return time;
    }
};
