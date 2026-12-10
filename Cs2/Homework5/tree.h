
#pragma once
#include "node.h"
#include <iostream>

template <class T1>
class BST
{
private:
    Node<T1> *_root = nullptr;
    Node<T1> *insertNode(Node<T1> *, T1);
    void inOrderPrint(Node<T1> *);
    Node<T1> *searchData(Node<T1> *, T1);
    Node<T1> *removeData(Node<T1> *, T1);
    Node<T1> *minVal(Node<T1> *);
    void destroyTree(Node<T1>* root);

public:
    void insert(T1);
    void inOrder();
    bool search(T1);
    void remove(T1);
    ~BST();
};

template <class T1>
BST<T1>::~BST()
{
    destroyTree(_root);
}

template <class T1>
void BST<T1>::destroyTree(Node<T1>* root)
{
    if (root == nullptr)
    {
        return;
    }

    destroyTree(root->getLeft());
    destroyTree(root->getRight());

    delete root;
}

template <class T1>
void BST<T1>::remove(T1 data)
{
    _root = removeData(_root, data);
}

template <class T1>
Node<T1> *BST<T1>::removeData(Node<T1> *root, T1 data)
{
    if (root == nullptr)
    {
        return nullptr;
    }

    if(data < root->getData())
    {
        root->setLeft(removeData(root->getLeft(), data));
    }
    else if(data > root->getData())
    {
        root->setRight(removeData(root->getRight(), data));
    }
    else
    {
        if (root->getLeft() == nullptr && root->getRight() == nullptr)
        {
            delete root;
            return nullptr;
        }

        if (root->getLeft() == nullptr)
        {
            Node<T1>* temp = root->getRight();
            delete root;
            return temp;
        }

        if (root->getRight() == nullptr)
        {
            Node<T1>* temp = root->getLeft();
            delete root;
            return temp;
        }

        Node<T1>* temp = minVal(root->getRight());

        root->setData(temp->getData());

        root->setRight(removeData(root->getRight(), temp->getData()));
    }

    return root;
}

template <class T1>
Node<T1> *BST<T1>::minVal(Node<T1> *root)
{
    if (root == nullptr)
    {
        return nullptr;
    }

    while (root->getLeft() != nullptr)
    {
        root = root->getLeft();
    }

    return root;
}

template <class T1>
Node<T1> *BST<T1>::searchData(Node<T1> *root, T1 data)
{
    if (root == nullptr)
    {
        return nullptr;
    }

    if (data == root->getData())
    {
        return root;
    }
    else if (data < root->getData())
    {
        return searchData(root->getLeft(), data);
    }
    else
    {
        return searchData(root->getRight(), data);
    }
}

template <class T1>
bool BST<T1>::search(T1 data)
{
    return searchData(_root, data) != nullptr;
}

template <class T1>
void BST<T1>::inOrderPrint(Node<T1> *root)
{
    if (root == nullptr)
    {
        return;
    }

    inOrderPrint(root->getLeft());

    std::cout << root->getData() << " ";

    inOrderPrint(root->getRight());
}

template <class T1>
void BST<T1>::inOrder()
{
    inOrderPrint(_root);
}

template <class T1>
Node<T1> *BST<T1>::insertNode(Node<T1> *root, T1 data)
{
    // Will just create a node and set the data as what is passed into it, then return the new node as a whole.
    if(root == nullptr)
    {
        Node<T1>* newNode = new Node<T1>();
        newNode->setData(data);
        return newNode;
    }

    // recursively check that data isn't smaller than what we're checking.
    if(data < root->getData())
    {
        root->setLeft(insertNode(root->getLeft(), data));
    }

    // recursively check that data isn't bigger than what we're checking.
    else if(data > root->getData())
    {
        root->setRight(insertNode(root->getRight(), data));
    }
    else
    {
        root->setData(root->getData()++);
    }

    return root;
}

template <class T1>
void BST<T1>::insert(T1 data)
{
    // Just gets whatever the root is and sets data to it.
    _root = insertNode(_root, data);
}