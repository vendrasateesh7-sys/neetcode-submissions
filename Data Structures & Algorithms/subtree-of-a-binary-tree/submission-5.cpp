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

   bool subcheck(TreeNode* root ,TreeNode* subRoot)
   {
        if(!root && !subRoot)
        return true;

        if(!root && subRoot || root && !subRoot)
        return false;

        if(root->val!=subRoot->val)
        return false;

        bool left = subcheck(root->left,subRoot->left);
        bool right = subcheck(root->right,subRoot->right);

        return left && right;

   }
    
    

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {

     if(!root && !subRoot)
     return true;

     if(!root && subRoot || root && !subRoot)
     return false;
     
     if(subcheck(root,subRoot))
     return true;

     if(subcheck(root->left,subRoot)||subcheck(root->right,subRoot))
     return true;

    

     return isSubtree(root->left,subRoot) || isSubtree(root->right,subRoot);


        
    }
};
