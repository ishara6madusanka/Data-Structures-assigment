#ifndef BST1_H_INCLUDED
#define BST1_H_INCLUDED

#include <stdio.h>
#include <stdlib.h>

typedef char TreeEntry;

// Structure Declaration
typedef struct treenode {
    TreeEntry entry;
    struct treenode *left;
    struct treenode *right;
} TreeNode;

typedef enum { FALSE, TRUE } Boolean;


// Function Prototypes (Declarations)
void CreateTree(TreeNode **root);
Boolean TreeEmpty(TreeNode *root);
void Preorder(TreeNode *root);
void Inorder(TreeNode *root);
void Postorder(TreeNode *root);
TreeNode* Insert(TreeNode *root, TreeEntry value);
TreeNode* FindMin(TreeNode *root);
TreeNode* Delete(TreeNode *root, TreeEntry value);



#endif // BST1_H_INCLUDED
