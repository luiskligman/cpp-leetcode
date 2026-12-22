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
    int goodNodes(TreeNode* root) {
        int count{1};
        stack<pair<TreeNode*, int>> st;

        st.push({root, root->val});

        while (!st.empty()) {
            auto [curr, maxVal] = st.top();
            st.pop();

            if (curr->left) {
                if (curr->left->val >= maxVal) {
                    ++count;
                }
                st.push({curr->left, max(maxVal, curr->left->val)});
            }

            if (curr->right) {
                if (curr->right->val >= maxVal) {
                    ++count;
                }
                st.push({curr->right, max(maxVal, curr->right->val)});
            }
        }

        return count;
    }
};
