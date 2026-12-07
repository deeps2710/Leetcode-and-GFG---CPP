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

//method 1: Recursion
class Solution {
public:
    void postorder(TreeNode* root, vector<int>& result){
        if(root==nullptr){
            return;
        }
        postorder(root->left, result);
        postorder(root->right, result);
        result.push_back(root->val);
    }
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> result;
        postorder(root, result);
        return result;        
    }
};

//method 2: stack
class Solution {
public:
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> result;
        if(root==nullptr){
            return result;
        }
        stack<TreeNode*> st;
        TreeNode* curr=root;
        TreeNode* lastVisited=nullptr;
        while(curr!=nullptr || !st.empty()){
            if(curr!=nullptr){
                st.push(curr);
                curr=curr->left;
            }else{
                TreeNode* topnode=st.top();
                if(topnode->right!=nullptr && lastVisited!=topnode->right){
                    curr=topnode->right;
                }else{
                    result.push_back(topnode->val);
                    lastVisited=topnode;
                    st.pop();
                }
            }
        }
        return result;
    }
};
