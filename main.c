#include <stdio.h>
#include <stdlib.h>
#include "BST1.h"
#include"Circular Queue.h"

int main()
{
    //BST

    TreeNode *root;
    CreateTree(&root);   // initialize empty tree

    printf("BST created");

    root = Insert(root,50 );
    printf("\ninsert 50");
    root = Insert(root,25 );
    printf("\ninsert 25");
    root = Insert(root,125 );
    printf("\ninsert 125");
    root = Insert(root,30 );
    printf("\ninsert 30");
    root = Delete(root,25 );
    printf("\ndelete 25");

    printf("\n\nPreorder: ");
    Preorder(root);

    printf("\nInorder: ");
    Inorder(root);

    printf("\nPostorder: ");
    Postorder(root);

  //CIRCULARQUEUE
    Queue q;
    QueueElement item;

    CreateQueue(&q);
    printf("\n\n\nCicular Queue created");


    Append(&q, 50);
    printf("\nappend 50");

    Append(&q, 100);
    printf("\nappend 100");

    Append(&q, 125);
    printf("\nappend 125");

    Append(&q, 10);
    printf("\nappend 10");

    Append(&q, 15);
    printf("\nappend 15");

    Serve(&q, &item);
    printf("\n\nServed 50");

    Serve(&q, &item);
    printf("\nServed 100");

    Serve(&q, &item);
    printf("\nServed 125");

    Append(&q, 150);
    printf("\n\nappend 150");

    Append(&q, 250);
    printf("\nappend 250");


    // DISPLAY 3: Final state
    printf("\n\n");
    DisplayQueue(&q);



    return 0;



}
