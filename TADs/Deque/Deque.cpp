#include "Deque.h"

void Deque::pushFront(int x) { lista.insertBegin(x); }
void Deque::pushBack(int x) { lista.insertEnd(x); }
void Deque::popFront() { lista.removeBegin(); }
void Deque::popBack() { lista.removeEnd(); }
bool Deque::isEmpty() { return false; }
void Deque::print() { lista.printForward(); }
