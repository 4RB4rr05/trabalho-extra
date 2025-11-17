#include "ListaDupla.h"

ListaDupla::ListaDupla() {
    head = new No;
    tail = new No;
    head->prox = tail;
    tail->ant = head;
}

void ListaDupla::insertBegin(int x) {
    No *n = new No;
    n->val = x;
    n->prox = head->prox;
    n->ant = head;
    head->prox->ant = n;
    head->prox = n;
}

void ListaDupla::insertEnd(int x) {
    No *n = new No;
    n->val = x;
    n->ant = tail->ant;
    n->prox = tail;
    tail->ant->prox = n;
    tail->ant = n;
}

void ListaDupla::removeBegin() {
    if (head->prox == tail) return;
    No *p = head->prox;
    head->prox = p->prox;
    p->prox->ant = head;
    delete p;
}

void ListaDupla::removeEnd() {
    if (tail->ant == head) return;
    No *p = tail->ant;
    tail->ant = p->ant;
    p->ant->prox = tail;
    delete p;
}

void ListaDupla::printForward() {
    No *p = head->prox;
    while (p != tail) { cout << p->val << " "; p = p->prox; }
    cout << endl;
}

void ListaDupla::printBackward() {
    No *p = tail->ant;
    while (p != head) { cout << p->val << " "; p = p->ant; }
    cout << endl;
}
