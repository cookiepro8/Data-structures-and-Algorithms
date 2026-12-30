class Solution {
  public:
    int findMaxFork(Node* root, int k) {
        // code here
        int res = -1;
        while(root != nullptr){
            if(root->data <= k){
                res = root->data;
                root = root->right;
            }
            
            else root = root->left;
        }
        return res;
    }
};