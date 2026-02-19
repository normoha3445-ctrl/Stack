#ifndef STACKLINKED _H
#define STACKLINKED _H
#include <iostream>

using namespace std;
class StackLinked
{
private:
    struct Node
    {
        int data;
        Node* next;
    };

    Node* top;

public:
    StackLinkedList()
    {
        top = NULL;
    }

    void push(int x)
    {
        Node* newNode = new Node();
        newNode->data = x;
        newNode->next = top;
        top = newNode;
    }

    void pop()
    {
        if (top == NULL)
        {
            cout << "Stack Underflow" << endl;
            return;
        }
        Node* temp = top;
        top = top->next;
        delete temp;
    }

    void print()
    {
        if (top == NULL)
        {
            cout << "Stack is empty" << endl;
            return;
        }
        Node* temp = top;
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

};

#endif // STACKLINKED _H
