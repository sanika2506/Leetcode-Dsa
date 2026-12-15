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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* newNode = new TreeNode(val);
        // newNode->left = NULL;
        // newNode->right = NULL;
        if(root == NULL){
            root = newNode;
            return root;
        }
        TreeNode* temp = root;
        TreeNode* par = NULL;
        while(temp!=NULL){
            if(val<temp->val){
                par = temp;
                temp = temp->left;
            }else{
                par = temp;
                temp = temp->right;
            }
        }
        if(par->val > val){
            par->left = newNode;
        }else{
            par->right = newNode;
        }
        return root;
    }
};