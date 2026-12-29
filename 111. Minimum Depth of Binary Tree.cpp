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
    int minDepth(TreeNode* root) {
        if (!root) {
            return 0;
        }
        int ret{1};

        deque<TreeNode*> nodes{};
        nodes.push_back(root);

        while (!nodes.empty()) {
            int s = nodes.size();
            for (int i{}; i < s; ++i) {
                auto node = nodes.front();
                nodes.pop_front();

                if (node->left) {
                    nodes.push_back(node->left);
                }
                if (node->right) {
                    nodes.push_back(node->right);
                }

                if (!node->left && !node->right) {
                    return ret;
                }
            }

            ++ret;
        }

        return -1;
    }
};
