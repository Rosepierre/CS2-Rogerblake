
#pragma once
#include "node.h"
#include <iostream>
#include <cstddef>

using namespace std;

template <class S1>
class Stack
{
private:
    Node<S1>* _head;
    size_t stackSize;

public:
    Stack();
    ~Stack();

    bool empty();
    void push(S1);
    S1 pop();
    S1 top();
    size_t size();
};

template <class S1>
Stack<S1>::Stack()
{
    _head = nullptr;
    stackSize = 0;
}

template <class S1>
Stack<S1>::~Stack()
{
    while (!empty())
    {
        pop();
    }
}

template <class S1>
bool Stack<S1>::empty()
{
    return _head == nullptr;
}

template <class S1>
void Stack<S1>::push(S1 data)
{
    Node<S1>* newNode = new Node<S1>;

    newNode->setData(data);
    newNode->setNext(_head);

    _head = newNode;
    stackSize++;
}

template <class S1>
S1 Stack<S1>::pop()
{
    if (empty())
    {
        cout << "Empty Stack" << endl;
        return S1{};
    }

    Node<S1>* oldHead = _head;
    S1 removedData = oldHead->getData();

    _head = _head->getNext();

    delete oldHead;
    stackSize--;

    return removedData;
}

template <class S1>
S1 Stack<S1>::top()
{
    if (empty())
    {
        cout << "Empty Stack" << endl;
        return S1{};
    }

    return _head->getData();
}

template <class S1>
size_t Stack<S1>::size()
{
    return stackSize;
}
