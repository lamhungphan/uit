#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* pNext;
};

Node* initNode(int value)
{
    Node* p = new Node;

    p->data = value;
    p->pNext = nullptr;

    return p;
}

struct Queue {
    Node* pFront;
    Node* pRear;
};

void initQueue(Queue& q)
{
    q.pFront = nullptr;
    q.pRear = nullptr;
}

void enQueue(Queue& q, Node* p)
{
    if (q.pFront == nullptr)
    {
        q.pFront = p;
        q.pRear = p;
    }
    else
    {
        q.pRear->pNext = p;
        q.pRear = p;
    }
}

int deQueue(Queue& q)
{
    if (q.pFront == nullptr)
        return 0;

    Node* p = q.pFront;
    q.pFront = q.pFront->pNext;
    int value = p->data;
    delete p;

    return value;
}

void printQueue(Queue q)
{
    cout << "Queue Q = Front< ";
    for (Node* p = q.pFront; p != NULL; p = p->pNext)
    {
        cout << p->data << " ";
    }
    cout << ">Rear" << endl;
}

int main()
{
    Queue q;
    initQueue(q);

    enQueue(q, initNode(10));
    enQueue(q, initNode(79));
    enQueue(q, initNode(39));

    printQueue(q);
    
    int value = deQueue(q);
    printQueue(q);
    
    return 0;
}