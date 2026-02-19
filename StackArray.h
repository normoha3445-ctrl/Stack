#ifndef STACKARRAY_H
#define STACKARRAY_H
#include <iostream>

using namespace std;
class StackArray
{
private:
    int* arr;
    int top;
    int size;

public:
    StackArray(int s)
    {
        size = s;
        arr = new int[size];
        top = -1;
    }

    void push(int x)
    {
        if (top == size - 1)
        {
            cout<<"Stack Overflow"<<endl;
            return;
        }
        arr[++top] = x;
    }

    void pop()
    {
        if (top == -1)
        {
            cout<<"Stack Underflow" << endl;
            return;
        }
        top--;
    }

    void print()
    {
        if (top == -1)
        {
            cout<<"Stack is empty"<<endl;
            return;
        }
        for (int i = top; i >= 0; i--)
        {
            cout<<arr[i]<< " ";
        }
        cout<<endl;
    }

    ~StackArray()
    {
        delete[] arr;
    }
};

#endif // STACKARRAY_H
