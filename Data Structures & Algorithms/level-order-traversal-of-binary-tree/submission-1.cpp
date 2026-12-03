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
    vector<vector<int>> levelOrder(TreeNode* root) 
    {
        if(!root)
        return {};

        vector<vector<int>>ans;

        queue<TreeNode*>pq;
        pq.push(root);

        while(!pq.empty())
        {
            int len = pq.size();
            vector<int>list;

            for(int i=0;i<len;i++)
            {
                TreeNode* temp = pq.front();
                pq.pop();

                list.push_back(temp->val);

                if(temp->left)
                pq.push(temp->left);
                if(temp->right)
                pq.push(temp->right);
            }

            ans.push_back(list);
        }

     return ans;

    }

};
