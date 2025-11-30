#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "binary_tree.h"

BTNode* criarBTNode(const char* nome) {
    BTNode* node = (BTNode*) malloc(sizeof(BTNode));
    strcpy(node->nome, nome);
    node->left = node->right = NULL;
    return node;
}

BTNode* inserirBT(BTNode* root, const char* nome) {
    if (!root) return criarBTNode(nome);

    if (strcmp(nome, root->nome) < 0)
        root->left = inserirBT(root->left, nome);
    else
        root->right = inserirBT(root->right, nome);

    return root;
}

void exibirPreOrdem(BTNode* root) {
    if (!root) return;
    printf("%s ", root->nome);
    exibirPreOrdem(root->left);
    exibirPreOrdem(root->right);
}
