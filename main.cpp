#include <iostream>
#include "StackArray.h"
#include "StackLinked.h"

using namespace std;

int main()
{
  cout << "Stack using Array:" << endl;
    StackArray s1(5);
    s1.push(10);
    s1.push(20);
    s1.push(30);
    s1.print();
    s1.pop();
    s1.print();

    cout << "\nStack using Linked List:" << endl;
    StackLinked s2;
    s2.push(5);
    s2.push(15);
    s2.push(25);
    s2.print();
    s2.pop();
    s2.print();

    return 0;
}
