
class Solution {
public:
    int index;

    TreeNode* build(vector<int>& inorder, vector<int>& postorder, int start, int end) {

        if (start > end) {
            return NULL;
        }

        int value = postorder[index];
        index--;

        TreeNode* root = new TreeNode(value);

        int pos = start;

        while (inorder[pos] != value) {
            pos++;
        }

        root->right = build(inorder, postorder, pos + 1, end);
        root->left = build(inorder, postorder, start, pos - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        index = postorder.size() - 1;

        return build(inorder, postorder, 0, inorder.size() - 1);
    }
};
