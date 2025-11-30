#ifndef BINARY_TREE_H
#define BINARY_TREE_H

typedef struct BTNode {
    char nome[50];
    struct BTNode* left;
    struct BTNode* right;
} BTNode;

BTNode* criarBTNode(const char* nome);
BTNode* inserirBT(BTNode* root, const char* nome);
void exibirPreOrdem(BTNode* root);

#endif
