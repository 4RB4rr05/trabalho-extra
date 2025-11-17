#include <iostream>
#include "Sequencia/Sequencia.h"
#include "Conjunto/Conjunto.h"
#include "ListaDupla/ListaDupla.h"
#include "Deque/Deque.h"
using namespace std;

int main() {
    cout << "--- Teste Sequencia ---" << endl;
    Sequencia s;
    for (int i = 0; i < 10; i++) s.insert(i, i+1);
    s.print();
    s.remove(4);
    s.remove(5);
    s.print();

    cout << "\n--- Teste Conjunto ---" << endl;
    Conjunto A, B;
    A.add(1); A.add(2); A.add(3); A.add(5);
    B.add(3); B.add(4); B.add(5); B.add(6);
    cout << "A: "; A.print();
    cout << "B: "; B.print();
    Conjunto U = Conjunto::uniao(A,B);
    Conjunto I = Conjunto::inter(A,B);
    cout << "Uniao: "; U.print();
    cout << "Inter: "; I.print();

    cout << "\n--- Teste Lista Dupla ---" << endl;
    ListaDupla l;
    l.insertEnd(10);
    l.insertEnd(20);
    l.insertEnd(30);
    l.insertEnd(40);
    l.removeEnd();
    cout << "Frente: "; l.printForward();
    cout << "Tras: "; l.printBackward();

    cout << "\n--- Teste Deque ---" << endl;
    Deque d;
    d.pushFront(3);
    d.pushFront(2);
    d.pushFront(1);
    d.pushBack(4);
    d.pushBack(5);
    d.popFront();
    d.popBack();
    d.print();
}
