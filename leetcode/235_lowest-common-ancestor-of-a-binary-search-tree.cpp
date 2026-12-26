#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

// code_start

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */


class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // 本质上当 p，q 分别在当前节点的左右子树，或者 p/q 自己就是根节点
        // 那么此时根节点就是最近共同祖先
        if (!root) return root;

        if (p->val > root->val && q->val > root->val) // 都在左子树
            return lowestCommonAncestor(root->right, p, q);
        else if (p->val < root->val && q->val < root->val) // 都在右子树
            return lowestCommonAncestor(root->left, p, q);

        return root;            // 分别在左右子树
    }
};

// code_end


/** my solution
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode *a, *b;
        if (p->val > q->val) a=p, b=q;
        else a=q, b=p;
        
        TreeNode *curr = root;
        TreeNode *flag;
        while (true) {
            if (curr->val > a->val) curr = curr->left;
            else if (curr->val < b->val) curr = curr->right;
            else return curr;
        }

        return NULL;
    }
};
*/
