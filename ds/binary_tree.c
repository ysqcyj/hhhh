/*
 * 数据结构 6：二叉排序树（BST）
 * 支持：递归插入、前/中/后序遍历、层序遍历、树高、节点数、叶子数。
 * 编译：gcc binary_tree.c -o binary_tree.exe
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
} TreeNode;

/* 递归插入 BST */
TreeNode *tree_insert(TreeNode *root, int val) {
    if (root == NULL) {
        TreeNode *node = (TreeNode *)malloc(sizeof(TreeNode));
        node->val = val;
        node->left = NULL;
        node->right = NULL;
        return node;
    }
    if (val < root->val) {
        root->left = tree_insert(root->left, val);
    } else if (val > root->val) {
        root->right = tree_insert(root->right, val);
    }
    return root;
}

/* 前序遍历：根 -> 左 -> 右 */
void preorder(TreeNode *root) {
    if (root == NULL) return;
    printf("%d ", root->val);
    preorder(root->left);
    preorder(root->right);
}

/* 中序遍历：左 -> 根 -> 右（BST 中序即升序） */
void inorder(TreeNode *root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->val);
    inorder(root->right);
}

/* 后序遍历：左 -> 右 -> 根 */
void postorder(TreeNode *root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->val);
}

/* 层序遍历：借助数组模拟队列 */
void levelorder(TreeNode *root) {
    TreeNode *queue[100];
    int head = 0, tail = 0;
    TreeNode *p;
    if (root == NULL) return;
    queue[tail++] = root;
    while (head < tail) {
        p = queue[head++];
        printf("%d ", p->val);
        if (p->left != NULL) queue[tail++] = p->left;
        if (p->right != NULL) queue[tail++] = p->right;
    }
}

/* 树高 */
int tree_height(TreeNode *root) {
    int lh, rh;
    if (root == NULL) return 0;
    lh = tree_height(root->left);
    rh = tree_height(root->right);
    return (lh > rh ? lh : rh) + 1;
}

/* 节点总数 */
int tree_count(TreeNode *root) {
    if (root == NULL) return 0;
    return 1 + tree_count(root->left) + tree_count(root->right);
}

/* 叶子节点数 */
int leaf_count(TreeNode *root) {
    if (root == NULL) return 0;
    if (root->left == NULL && root->right == NULL) return 1;
    return leaf_count(root->left) + leaf_count(root->right);
}

/* 释放整棵树 */
void tree_free(TreeNode *root) {
    if (root == NULL) return;
    tree_free(root->left);
    tree_free(root->right);
    free(root);
}

int main(void) {
    TreeNode *root = NULL;
    int data[] = {50, 30, 70, 20, 40, 60, 80, 35};
    int n = sizeof(data) / sizeof(data[0]);
    int i;

    for (i = 0; i < n; i++) {
        root = tree_insert(root, data[i]);
    }

    printf("前序遍历：");
    preorder(root);
    printf("\n");
    printf("中序遍历：");
    inorder(root);
    printf("\n");
    printf("后序遍历：");
    postorder(root);
    printf("\n");
    printf("层序遍历：");
    levelorder(root);
    printf("\n");

    printf("树高：%d\n", tree_height(root));
    printf("节点总数：%d\n", tree_count(root));
    printf("叶子节点数：%d\n", leaf_count(root));

    tree_free(root);
    return 0;
}
