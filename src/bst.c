#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "bst.h"

BSTNode* criarBSTNode(const char* pista) {
    BSTNode* n = malloc(sizeof(BSTNode));
    strcpy(n->pista, pista);
    n->left = n->right = NULL;
    return n;
}

BSTNode* inserirBST(BSTNode* root, const char* pista) {
    if (!root) return criarBSTNode(pista);

    if (strcmp(pista, root->pista) < 0)
        root->left = inserirBST(root->left, pista);
    else
        root->right = inserirBST(root->right, pista);

    return root;
}

void listarBST(BSTNode* root) {
    if (!root) return;
    listarBST(root->left);
    printf("%s\n", root->pista);
    listarBST(root->right);
}

int buscarBST(BSTNode* root, const char* pista) {
    if (!root) return 0;

    int cmp = strcmp(pista, root->pista);

    if (cmp == 0) return 1;
    if (cmp < 0) return buscarBST(root->left, pista);
    else return buscarBST(root->right, pista);
}
