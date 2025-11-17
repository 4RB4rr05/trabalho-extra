#ifndef DEQUE_H
#define DEQUE_H
#include "ListaDupla.h"

class Deque {
    ListaDupla lista;
public:
    void pushFront(int x);
    void pushBack(int x);
    void popFront();
    void popBack();
    bool isEmpty();
    void print();
};
#endif
