#include <stdio.h>
#include <stdlib.h>
#include "binary_tree.h"
#include "bst.h"
#include "hash.h"

int main() {

    printf("\n=== DETECTIVE QUEST – TEMA 4 ===\n");

    // --- Árvore Binária: mapa da mansão ---
    BTNode* mansao = NULL;
    mansao = inserirBT(mansao, "Sala");
    mansao = inserirBT(mansao, "Cozinha");
    mansao = inserirBT(mansao, "Biblioteca");
    mansao = inserirBT(mansao, "Jardim");

    printf("\nCômodos da mansão (pré-ordem):\n");
    exibirPreOrdem(mansao);

    // --- BST: Pistas ---
    BSTNode* pistas = NULL;
    pistas = inserirBST(pistas, "Pegada");
    pistas = inserirBST(pistas, "Pegada de barro");
    pistas = inserirBST(pistas, "Luva");
    pistas = inserirBST(pistas, "Cabelo");

    printf("\n\nPistas encontradas (ordenadas):\n");
    listarBST(pistas);

    // --- Tabela Hash: pista -> suspeito ---
    HashTable h;
    inicializarHash(&h);

    inserirHash(&h, "Pegada", "Sr. Mostarda");
    inserirHash(&h, "Luva", "Coronel Mostarda");
    inserirHash(&h, "Cabelo", "Dona Violeta");

    // Buscando o culpado
    char* suspeito = buscarSuspeito(&h, "Luva");

    printf("\nSuspeito da pista 'Luva': %s\n",
        suspeito ? suspeito : "não encontrado");

    printf("\nJogo finalizado com sucesso!\n");

    return 0;
}
