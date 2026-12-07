#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* pNext;
};

Node* initNode(int value)
{
    Node* p = new Node;
    p->data = value;
    p->pNext = nullptr;

    return p;
};

struct Queue
{
    Node* pFront;
    Node* pRear;
};

// 1.
/*  Hàm khởi tạo queue
Input:
    + Queue

Output:
    + void
*/
void initQueue(Queue& q)
{
    q.pFront = nullptr;
    q.pRear = nullptr;
}

// 2.
/*  Hàm kiểm tra queue rỗng
Input:
    + Queue

Output:
    + bool
*/
bool isNull(Queue& q)
{
    return (q.pFront == nullptr && q.pRear == nullptr);
}

// 3.
/*  Hàm đưa một phần tử vào queue
Input:
    + Queue
    + Node

Output:
    + void
*/
void enQueue(Queue& q, Node* p)
{
    if (p == nullptr)
        return;

    p->pNext = nullptr;
    if (isNull(q))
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

// 4.
/*  Hàm lấy một phần tử ra khỏi queue
Input:
    + Queue

Output:
    + int
*/
int deQueue(Queue& q)
{
    if (isNull(q))
    {
        cout << "Queue rong! Khong the deQueue" << endl;
        return -1;
    }

    Node* p = q.pFront;
    int value = p->data;
    q.pFront = q.pFront->pNext;

    if (q.pFront == nullptr)
    {
        q.pRear = nullptr;
    }

    delete p;
    return value;
}

// 5.
/*  Hàm in ra phần tử REAR và FRONT của queue
Input:
    + Queue

Output:
    + void
*/
void printFrontRear(Queue q){
    if (isNull(q))
    {
        cout << "Queue rong! Khong co FRONT va REAR" << endl;
        return;
    }

    cout << "FRONT: " << q.pFront->data << endl;
    cout << "REAR : " << q.pRear->data << endl;
}

// Ultility
void printQueue(Queue q)
{
    cout << "Queue Q = Front< ";
    for (Node* p = q.pFront; p != NULL; p = p->pNext)
    {
        cout << p->data << " ";
    }
    cout << ">Rear" << endl;
}

void clearQueue(Queue& q)
{
    while (!isNull(q))
    {
        deQueue(q);
    }
}

// 6.
//  Menu thể hiện các lựa chọn câu trên
int main()
{
    Queue q;
    initQueue(q);

    int choice;
    do
    {
        cout << "\n========== QUEUE MENU ==========\n";
        cout << "1. Khoi tao lai Queue\n";
        cout << "2. Kiem tra Queue rong\n";
        cout << "3. Them phan tu vao Queue\n";
        cout << "4. Lay phan tu ra khoi Queue\n";
        cout << "5. In phan tu FRONT va REAR\n";
        cout << "6. In toan bo Queue\n";
        cout << "0. Thoat\n";
        cout << "================================\n";
        cout << "Nhap lua chon: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            clearQueue(q);
            initQueue(q);
            cout << "Da khoi tao lai Queue rong" << endl;
            break;

        case 2:
            if (isNull(q))
                cout << "Queue dang rong" << endl;
            else
                cout << "Queue khong rong" << endl;
            break;

        case 3:
        {
            int x;
            cout << "Nhap gia tri can them: ";
            cin >> x;
            enQueue(q, initNode(x));
            cout << "Da them " << x << " vao Queue" << endl;
            break;
        }

        case 4:
        {
            if (!isNull(q))
            {
                int val = deQueue(q);
                cout << "Da lay ra phan tu FRONT: " << val << endl;
            }
            else
            {
                deQueue(q);
            }
            break;
        }

        case 5:
            printFrontRear(q);
            break;

        case 6:
            printQueue(q);
            break;

        case 0:
            clearQueue(q);
            cout << "Thoat chuong trinh" << endl;
            break;

        default:
            cout << "Lua chon khong hop le! Vui long nhap lai" << endl;
            break;
        }
    } while (choice != 0);

    return 0;
}