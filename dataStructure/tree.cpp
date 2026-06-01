#include <iostream>
#include <memory>

struct TreeNode
{
    int Val;
    std::unique_ptr<TreeNode> Left;
    std::unique_ptr<TreeNode> Right;
    TreeNode(int val = 0): Val{val}, Left{nullptr}, Right{nullptr} {}
    // TreeNode(int val): Val{val}, Left{nullptr}, Right{nullptr} {}
    // TreeNode(int val, TreeNode* left, TreeNode* right): Val{val}, Left{left}, Right{right} {}
};

void inorder(const TreeNode* node)   //只读取的话这里用const，就是时时刻刻想着这个函数会不会改变变量
{
    if(!node) return;
    inorder(node->Left.get());   //注意这里用get获取了裸指针
    std::cout<<node->Val<<" ";
    inorder(node->Right.get());
}

int main()
{
        // 手动建树:
    //       1
    //      / 
    //     2   3
    //    /
    //   4

    // TreeNode* root = new TreeNode{1};  不能用老一套了
    // root->Left = new TreeNode{2};
    auto root = std::make_unique<TreeNode>(1);    //注意这里不能用大括号
    root->Left = std::make_unique<TreeNode>(2);
    root->Right = std::make_unique<TreeNode>(3);
    root->Left->Left = std::make_unique<TreeNode>(4);

    inorder(root.get());
}