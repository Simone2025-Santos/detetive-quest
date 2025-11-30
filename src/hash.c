#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "hash.h"

int hashFunction(const char* str) {
    int sum = 0;
    for (int i = 0; str[i]; i++)
        sum += str[i];
    return sum % 20;
}

void inicializarHash(HashTable* h) {
    for (int i = 0; i < 20; i++)
        h->buckets[i] = NULL;
}

void inserirHash(HashTable* h, const char* pista, const char* suspeito) {
    int index = hashFunction(pista);

    HashNode* novo = malloc(sizeof(HashNode));
    strcpy(novo->pista, pista);
    strcpy(novo->suspeito, suspeito);
    novo->next = h->buckets[index];

    h->buckets[index] = novo;
}

char* buscarSuspeito(HashTable* h, const char* pista) {
    int index = hashFunction(pista);
    HashNode* aux = h->buckets[index];

    while (aux != NULL) {
        if (strcmp(aux->pista, pista) == 0)
            return aux->suspeito;
        aux = aux->next;
    }

    return NULL;
}
