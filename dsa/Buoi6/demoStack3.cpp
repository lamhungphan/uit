#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* pPre;
    Node* pNext;
};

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

struct Stack
{
    Node* pTop;
};

void initStack(Stack& s)
{
    s.pTop = nullptr;
}

void push(Stack& s, Node* p)
{
    if (p == nullptr) return;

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

void printStack(Stack s, char name)
{
    cout << "Coc " << name << " = Top < ";
    for (Node* p = s.pTop; p != nullptr; p = p->pNext)
    {
        cout << p->data << "  ";
    }
    cout << ">" << endl;
}

bool moveDisk(Stack& src, Stack& dest)
{
    if (src.pTop == nullptr)
    {
        cout << "=> Loi: Coc nguon dang rong!" << endl;
        return false;
    }

    if (dest.pTop != nullptr && src.pTop->data > dest.pTop->data)
    {
        cout << "=> Loi: Khong duoc dat dia lon (" << src.pTop->data 
             << ") len dia nho (" << dest.pTop->data << ")!" << endl;
        return false;
    }

    int val;
    pop(src, val);
    push(dest, val);
    return true;
}

void clearStack(Stack& s)
{
    while (pop(s));
}

void miniGame(Stack& a, Stack& b, Stack& c)
{
    int numDisks = 3;
    cout << "Nhap so luong dia muon choi (mac dinh 3): ";
    cin >> numDisks;
    if (numDisks <= 0) numDisks = 3;

    // Đẩy các đĩa vào cọc A từ lớn đến nhỏ (ví dụ: 3 -> 2 -> 1 ở trên cùng)
    for (int i = numDisks; i >= 1; i--)
    {
        push(a, i);
    }

    int choice;
    int moves = 0;

    do
    {
        cout << "\n========== THAP HA NOI (Buoc: " << moves << ") ==========" << endl;
        printStack(a, 'A');
        printStack(b, 'B');
        printStack(c, 'C');
        cout << "----------------------------------------------" << endl;
        cout << "\t 0. Thoat game" << endl;
        cout << "\t 1. A -> B" << endl;
        cout << "\t 2. B -> A" << endl;
        cout << "\t 3. B -> C" << endl;
        cout << "\t 4. C -> B" << endl;
        cout << "\t 5. A -> C" << endl;
        cout << "\t 6. C -> A" << endl;
        cout << "Chon nuoc di: ";
        cin >> choice;

        bool moved = false;

        switch (choice)
        {
        case 0:
            cout << "Da thoat tro choi!" << endl;
            break;
        case 1:
            moved = moveDisk(a, b);
            break;
        case 2:
            moved = moveDisk(b, a);
            break;
        case 3:
            moved = moveDisk(b, c);
            break;
        case 4:
            moved = moveDisk(c, b);
            break;
        case 5:
            moved = moveDisk(a, c);
            break;
        case 6:
            moved = moveDisk(c, a);
            break;
        default:
            cout << "Lua chon khong hop le. Vui long thu lai!" << endl;
        }

        if (moved)
        {
            moves++;
            // Điều kiện thắng: Cọc A và B đều rỗng (tất cả đĩa đã sang C)
            if (a.pTop == nullptr && b.pTop == nullptr)
            {
                cout << "\n**********************************************" << endl;
                cout << "CHUC MUNG! Ban da hoan thanh trong " << moves << " buoc!" << endl;
                printStack(a, 'A');
                printStack(b, 'B');
                printStack(c, 'C');
                cout << "**********************************************" << endl;
                break;
            }
        }

    } while (choice != 0);

    clearStack(a);
    clearStack(b);
    clearStack(c);
}

int main()
{
    Stack a, b, c;
    initStack(a);
    initStack(b);
    initStack(c);

    miniGame(a, b, c);

    return 0;
}