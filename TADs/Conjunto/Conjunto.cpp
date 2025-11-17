#include "Conjunto.h"

Conjunto::Conjunto() {
    cap = 5;
    tam = 0;
    v = new int[cap];
}

bool Conjunto::contains(int x) {
    for (int i = 0; i < tam; i++) if (v[i] == x) return true;
    return false;
}

void Conjunto::add(int x) {
    if (contains(x)) return;
    if (tam == cap) {
        int *novo = new int[cap * 2];
        for (int i = 0; i < tam; i++) novo[i] = v[i];
        delete[] v;
        v = novo;
        cap *= 2;
    }
    v[tam++] = x;
}

void Conjunto::remove(int x) {
    for (int i = 0; i < tam; i++) {
        if (v[i] == x) {
            for (int j = i; j < tam - 1; j++) v[j] = v[j+1];
            tam--;
            return;
        }
    }
}

Conjunto Conjunto::uniao(Conjunto A, Conjunto B) {
    Conjunto c;
    for (int i = 0; i < A.tam; i++) c.add(A.v[i]);
    for (int i = 0; i < B.tam; i++) c.add(B.v[i]);
    return c;
}

Conjunto Conjunto::inter(Conjunto A, Conjunto B) {
    Conjunto c;
    for (int i = 0; i < A.tam; i++) if (B.contains(A.v[i])) c.add(A.v[i]);
    return c;
}

void Conjunto::print() {
    cout << "{";
    for (int i = 0; i < tam; i++) {
        cout << v[i];
        if (i < tam - 1) cout << ", ";
    }
    cout << "}" << endl;
}
