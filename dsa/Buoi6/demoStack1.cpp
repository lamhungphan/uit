#include <iostream>
using namespace std;

// Bước 1: Định nghĩa Node
struct Node
{
    int data;
    Node* pPre;
    Node* pNext;
};

// Bước 2: Khởi tạo Node
Node* initNode(int value)
{
    Node* p = new Node;

    if (p == nullptr)
    {
        cout << "Khong du bo nho de cap phat" << endl;
        return nullptr;
    }

    p->data = value;
    p->pPre = nullptr;
    p->pNext = nullptr;
    return p;
}

// Bước 3: Định nghĩa Stack
struct Stack
{
    Node* pTop;
};

// Bước 4: Khởi tạo Stack
void initStack(Stack& s)
{
    s.pTop = nullptr;
}

void push(Stack& s, Node* p)
{
    if (s.pTop == nullptr)
    {
        s.pTop = p;
    }
    else
    {
        p->pNext = s.pTop;
        s.pTop = p;
    }
}

void push(Stack& s, int value)
{
    Node* p = initNode(value);
    if (s.pTop == nullptr)
    {
        s.pTop = p;
    }
    else
    {
        p->pNext = s.pTop;
        s.pTop = p;
    }
}

void shortPush(Stack& s, int value)
{
    Node* p = new Node;
    p->data = value;
    p->pNext = nullptr;

    push(s, p);
}

void pop(Stack& s, int& value)
{
    if (s.pTop == nullptr)
        return;

    Node* p = s.pTop;
    s.pTop = s.pTop->pNext;
    value = p->data;
    delete p;
}

bool pop(Stack& s)
{
    if (s.pTop == nullptr)
        return false;

    Node* p = s.pTop;
    s.pTop = s.pTop->pNext;
    delete p;
    return true;
}

void printStack(Stack s)
{
    cout << "Stack = Top < ";
    for (Node* p = s.pTop; p != nullptr; p = p->pNext)
    {
        cout << p->data << "  ";
    }
    cout << ">" << endl;
}

void menu(Stack &s)
{
    int choice;
    int value;

    do
    {
        cout << "------ STACK ------" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Print Stack" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            push(s, value);
            break;
        case 2:
            if (pop(s))
                cout << "Pop successful" << endl;
            else
                cout << "Stack is empty" << endl;
            break;
        case 3:
            printStack(s);
            break;
        case 0:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice. Please try again" << endl;
        }
    } while (choice != 0);
}

void convert10to2(int n, Stack& s)
{
    while(n != 0)
    {
        push(s, n%2);

        n = n / 2;
    }
}

int main()
{
    Stack s;
    initStack(s);

    Node* p1 = initNode(10);
    push(s, p1);
    push(s, initNode(79));
    push(s, 39);
    shortPush(s, 100);

    printStack(s);

    int value;
    pop(s, value);
    pop(s); // return true/false, don't update value

    cout << "Pop => " << value << endl;
    cout << "Pop => " << value << endl;

    convert10to2(13, s);

    printStack(s);

    menu(s);

    return 0;
}
