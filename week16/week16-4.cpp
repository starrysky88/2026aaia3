//week16-4.cpp 學習計畫 Binary Tree 第4題
//LeetCode 9226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        //錯誤1:會破壞結構
        //root->left = root->rught;
        //root->right = root->left;
        //錯誤2:如果是空的怎辦
        //if(root==nullptr) return nullptr;
        //TreeNode *left = root->left;
        //TreeNode *right = root->right;
        //root->left=right;
        //root->right=left;

        //正確
        if(root==nullptr) return nullptr;
        TreeNode *left = invertTree(root->left);
        TreeNode *right = invertTree(root->right);
        root->left=right;
        root->right=left;
        return root;
    }
};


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
