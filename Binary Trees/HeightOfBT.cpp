//HEIGHT OF BINARY TREE

int dfs(Node* root){

    int l = (root->left); //go to extreme left
    int r = (root->right);//go to extreme right

    return 1+max(l, r); // adding 1 at the end to also count the root level, and increasing level while recursion.
}