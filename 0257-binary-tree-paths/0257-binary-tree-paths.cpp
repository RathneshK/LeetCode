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
    void dfs(TreeNode* node, vector<string> &paths, string path){
        path += to_string(node->val);

        if(node->left!=NULL) dfs(node->left, paths, path + "->");
        if(node->right!=NULL) dfs(node->right, paths, path + "->");
        if(node->left==NULL && node->right==NULL) paths.push_back(path);
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> paths;
        if(root) dfs(root, paths, "");
        return paths; 
    }
};