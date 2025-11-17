#ifndef CONJUNTO_H
#define CONJUNTO_H
#include <iostream>
using namespace std;

class Conjunto {
    int *v;
    int tam;
    int cap;
public:
    Conjunto();
    bool contains(int x);
    void add(int x);
    void remove(int x);
    static Conjunto uniao(Conjunto A, Conjunto B);
    static Conjunto inter(Conjunto A, Conjunto B);
    void print();
};
#endif
