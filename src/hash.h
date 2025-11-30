#ifndef HASH_H
#define HASH_H

typedef struct HashNode {
    char pista[50];
    char suspeito[50];
    struct HashNode* next;
} HashNode;

typedef struct {
    HashNode* buckets[20];
} HashTable;

void inicializarHash(HashTable* h);
void inserirHash(HashTable* h, const char* pista, const char* suspeito);
char* buscarSuspeito(HashTable* h, const char* pista);

#endif
