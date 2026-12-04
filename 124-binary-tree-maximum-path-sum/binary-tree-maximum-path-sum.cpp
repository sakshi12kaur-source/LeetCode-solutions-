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
public:int maxSum(TreeNode *root,int &maxi){
    if(root==nullptr) return 0;
    int lSum=maxSum(root->left,maxi);
    int rSum=maxSum(root->right,maxi);
    maxi=max(lSum+rSum+root->val,maxi);
    int val=(root->val+max(lSum,rSum));
    if(val<0) return 0;
    return val;
}
    int maxPathSum(TreeNode * root){
	   if(root==nullptr) return 0;
        int maxi=INT_MIN;
        maxSum(root,maxi);
        return maxi;
}
};