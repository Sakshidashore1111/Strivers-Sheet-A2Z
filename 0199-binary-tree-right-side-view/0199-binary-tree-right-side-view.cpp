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

   void func(TreeNode* root, int currlevel, unordered_set<int>& s, vector<int>& result)
   {
       if(root==NULL)
       return;

       if(!s.count(currlevel))
       {
        s.insert(currlevel);
        result.push_back(root->val);
       }
       func(root->right,currlevel+1,s,result);
       func(root->left,currlevel+1,s,result);
   }
    vector<int> rightSideView(TreeNode* root) {
        
    
        unordered_set<int>s;
        vector<int>result;

        func(root,0,s,result);

        return result;
    }
};