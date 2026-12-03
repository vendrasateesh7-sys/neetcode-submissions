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
    vector<int> rightSideView(TreeNode* root) 
    {
        if(!root)
        return {};

        vector<int> arr;
        queue <TreeNode*>pq;
        pq.push(root);

        while(!pq.empty())
        {
            int size = pq.size();

            for(int i=0;i<size;i++)
            {
                TreeNode* temp =  pq.front();
                pq.pop();

                if(i==size-1)
                arr.push_back(temp->val);

                if(temp->left)
                pq.push(temp->left);
                if(temp->right)
                pq.push(temp->right);
            }
        }

        return arr;
    }
};
