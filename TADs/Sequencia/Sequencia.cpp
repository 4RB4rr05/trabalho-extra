#include "Sequencia.h"

Sequencia::Sequencia() {
    cap = 5;
    tam = 0;
    v = new int[cap];
}

void Sequencia::redimensiona() {
    int *novo = new int[cap * 2];
    for (int i = 0; i < tam; i++) novo[i] = v[i];
    delete[] v;
    v = novo;
    cap *= 2;
}

void Sequencia::insert(int pos, int elem) {
    if (pos < 0 || pos > tam) { cout << "posicao invalida" << endl; return; }
    if (tam == cap) redimensiona();
    for (int i = tam; i > pos; i--) v[i] = v[i-1];
    v[pos] = elem;
    tam++;
}

void Sequencia::remove(int pos) {
    if (pos < 0 || pos >= tam) { cout << "posicao invalida" << endl; return; }
    for (int i = pos; i < tam - 1; i++) v[i] = v[i+1];
    tam--;
}

int Sequencia::get(int pos) { return v[pos]; }

void Sequencia::print() {
    for (int i = 0; i < tam; i++) cout << v[i] << " ";
    cout << endl;
}
