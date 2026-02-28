#include <stdio.h>
#include "BST1.h"


//Create Tree
void CreateTree(TreeNode **root)
{
*root=NULL;
}



//Tree Empty
Boolean TreeEmpty(TreeNode *root)
{
    return (root == NULL) ? TRUE : FALSE;
}


//Pre order
void Preorder(TreeNode *root)
{
if (root){

printf("%d ", root->entry);
Preorder(root->left);

Preorder(root->right);
}}



//In order
void Inorder(TreeNode *root)
{
if (root){
Inorder(root->left);

printf("%d ", root->entry);
Inorder(root->right);
}
}


//Postorder
void Postorder(TreeNode *root)
{
if (root){
Postorder(root->left);
Postorder(root->right);

printf("%d ", root->entry);
}
}


//Insert
TreeNode* Insert(TreeNode *root, TreeEntry value) {
    if (root == NULL) {
        root = (TreeNode*)malloc(sizeof(TreeNode));
        root->entry = value;
        root->left = root->right = NULL;
        return root;
    }

    if (value < root->entry)
        root->left = Insert(root->left, value);
    else
        root->right = Insert(root->right, value);

    return root;
}

//Delete
TreeNode* FindMin(TreeNode *root) {
    while (root->left != NULL)
        root = root->left;
    return root;
}

TreeNode* Delete(TreeNode *root, TreeEntry value) {
    if (root == NULL)
        return root;

    // Search for the value
    if (value < root->entry) {
        root->left = Delete(root->left, value);
    }
    else if (value > root->entry) {
        root->right = Delete(root->right, value);
    }
    else {
        // ---- CASE 1: No children ----
        if (root->left == NULL && root->right == NULL) {
            free(root);
            return NULL;
        }

        // ---- CASE 2: One child ----
        else if (root->left == NULL) {
            TreeNode *temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL) {
            TreeNode *temp = root->left;
            free(root);
            return temp;
        }

        // ---- CASE 3: Two children ----
        else {
            TreeNode *temp = FindMin(root->right);
            root->entry = temp->entry;                       // copy successor value
            root->right = Delete(root->right, temp->entry);  // delete successor
        }
    }

    return root;
}
