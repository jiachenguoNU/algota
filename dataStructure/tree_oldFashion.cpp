#include <iostream>

struct TreeNode
{
    int Val;
    TreeNode* Left;
    TreeNode* Right;
    TreeNode(): Val{0}, Left{nullptr}, Right{nullptr}{}
    TreeNode(int val): Val{val}, Left{nullptr}, Right{nullptr}{}
    TreeNode(int val, TreeNode* left, TreeNode* right): Val{val}, Left{left}, Right{right}{} 

};

void inorder(TreeNode* node)
{
    if(!node) return;
    inorder(node->Left);
    std::cout<< node->Val << " ";
    inorder(node->Right);
}

void preorder(TreeNode* node)
{
    if(!node) return;
    std::cout<< node->Val << " ";
    inorder(node->Left);
    inorder(node->Right);
}

void postorder(TreeNode* node)
{
    if(!node) return;
    inorder(node->Left);
    inorder(node->Right);
    std::cout<< node->Val << " ";
}

//IMPORTANT!!!!!!!!!!!!!!!!!!!!!!!!!! FREE MEMORY USING RECURSION which can be avoided using smart pointer
void freetree(TreeNode* node)
{
    if(!node) return;
    //delete node->Left;
    freetree(node->Left);
    freetree(node->Right);
    delete node;
}

int main() 
{
    // 手动建树:
    //       1
    //      / \
    //     2   3
    //    /
    //   4

    TreeNode* root = new TreeNode{1};
    root->Left = new TreeNode{2};
    root->Right = new TreeNode{3};
    root->Left->Left = new TreeNode{4};


    inorder(root);
    std::cout<<"\n";

    preorder(root);
    std::cout<<"\n";

    postorder(root);
    std::cout<<"\n";

    freetree(root);
}
