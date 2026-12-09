#include <iostream>
#include <vector>
#include <stack>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

// code_start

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
private:
    void findLeafSeq(TreeNode* root, vector<int> &vs) {
        stack<TreeNode*> st;
        st.push(root);

        while (!st.empty()) {
            TreeNode *cur = st.top();
            st.pop();

            if (cur->left == nullptr && cur->right == nullptr) {
                vs.push_back(cur->val);
            } else {
                if (cur->right) {
                    st.push(cur->right);
                }
                if (cur->left) {
                    st.push(cur->left);
                }
            }
        }
        return;
    }
public:
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> val1, val2;
        findLeafSeq(root1, val1);
        findLeafSeq(root2, val2);

        if (val1.size() != val2.size()) {
            return false;
        }

        for (int i = 0; i < val1.size(); ++i) {
            if (val1[i] != val2[i]) {
                return false;
            }
        }

        return true;
    }
};

// code_end
