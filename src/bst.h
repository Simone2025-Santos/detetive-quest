#ifndef BST_H
#define BST_H

typedef struct BSTNode {
    char pista[50];
    struct BSTNode* left;
    struct BSTNode* right;
} BSTNode;

BSTNode* criarBSTNode(const char* pista);
BSTNode* inserirBST(BSTNode* root, const char* pista);
void listarBST(BSTNode* root);
int buscarBST(BSTNode* root, const char* pista);

#endif
hash.chash.c