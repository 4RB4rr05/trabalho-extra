#ifndef LISTADUPLA_H
#define LISTADUPLA_H
#include <iostream>
using namespace std;

struct No {
    int val;
    No *ant, *prox;
};

class ListaDupla {
    No *head, *tail;
public:
    ListaDupla();
    void insertBegin(int x);
    void insertEnd(int x);
    void removeBegin();
    void removeEnd();
    void printForward();
    void printBackward();
};
#endif
