#include <iostream>
using namespace std;

struct No {
    int valor;
    No *esq;
    No *dir;
};

struct Fila {
    No *dado;
    Fila *proximo;
};

void enfileirar(Fila *&inicio, No *valor) {

    Fila *novo = new Fila;
    novo->dado = valor;
    novo->proximo = NULL;

    if (inicio == NULL) {
        inicio = novo;
        return;
    }

    Fila *aux = inicio;

    while (aux->proximo != NULL) {
        aux = aux->proximo;
    }

    aux->proximo = novo;
}

void desenfileirar(Fila *&inicio) {

    if (inicio == NULL) {
        return;
    }

    Fila *temp = inicio;
    inicio = inicio->proximo;

    delete temp;
}

void largura(No *raiz) {

    if (raiz == NULL) {
        return;
    }

    Fila *fila = NULL;

    enfileirar(fila, raiz);

    while (fila != NULL) {

        No *atual = fila->dado;

        cout << atual->valor << " ";

        if (atual->esq != NULL) {
            enfileirar(fila, atual->esq);
        }

        if (atual->dir != NULL) {
            enfileirar(fila, atual->dir);
        }

        desenfileirar(fila);
    }
}

int main() {

    No *raiz = new No;
    raiz->valor = 10;

    raiz->esq = new No;
    raiz->esq->valor = 5;

    raiz->dir = new No;
    raiz->dir->valor = 15;

    raiz->esq->esq = new No;
    raiz->esq->esq->valor = 3;

    raiz->esq->dir = new No;
    raiz->esq->dir->valor = 7;

    raiz->dir->esq = new No;
    raiz->dir->esq->valor = 12;

    raiz->dir->dir = new No;
    raiz->dir->dir->valor = 18;

    raiz->esq->esq->esq = NULL;
    raiz->esq->esq->dir = NULL;

    raiz->esq->dir->esq = NULL;
    raiz->esq->dir->dir = NULL;

    raiz->dir->esq->esq = NULL;
    raiz->dir->esq->dir = NULL;

    raiz->dir->dir->esq = NULL;
    raiz->dir->dir->dir = NULL;

    cout << "Percurso em largura: ";

    largura(raiz);

    return 0;
}