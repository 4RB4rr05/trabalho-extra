#ifndef SEQUENCIA_H
#define SEQUENCIA_H
#include <iostream>
using namespace std;

class Sequencia {
    int *v;
    int tam;
    int cap;
public:
    Sequencia();
    void insert(int pos, int elem);
    void remove(int pos);
    int get(int pos);
    void print();
private:
    void redimensiona();
};
#endif
