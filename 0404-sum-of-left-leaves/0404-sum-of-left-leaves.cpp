class Solution {
public:
    int sumOfLeftLeaves(TreeNode* root) {
        if(!root) return 0;
        map<TreeNode *,TreeNode* > parent;
        getparent(root,parent);
        return getans(root,parent);
    }

    void getparent(TreeNode* root , map<TreeNode*,TreeNode*> &parent) {
        if(!root) return ;
        if( root->left ) parent[root->left] = root;
        if( root->right ) parent[root->right] = root;
        getparent(root->left,parent);
        getparent(root->right,parent);
    }

    int getans( TreeNode* root , map<TreeNode*,TreeNode*> &parent ){
        if(!root) return 0;
        if( !root->left && !root->right && parent[root] && parent[root]->left == root) return root->val;

        int left = 0 , right = 0;

        if(root->left){
            left += getans(root->left,parent);            
        }
        if(root->right){
            right += getans(root->right,parent);
        }
        return left + right;
    } 
};