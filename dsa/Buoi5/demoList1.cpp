#include <iostream>
using namespace std;

// Bước 1: Định nghĩa Node
struct Node {
    int data;
    Node* pPre;
    Node* pNext;
};

// Bước 2: Xin cấp phát vùng nhớ kiểu Node => để lưu giá trị cần lưu trữ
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

// Bước 3: Định nghĩa List
struct List {
    Node* pHead;
    Node* pTail;
};

// Bước 4: Khởi tạo List
void initList(List& l)
{
    l.pHead = nullptr;
    l.pTail = nullptr;
}

void addHead(List& l, Node* p)
{
    if (p == nullptr) return;
    if (l.pTail == nullptr && l.pHead == nullptr)
    {
        l.pHead = p;
        l.pTail = p;
    }
    else
    {
        p->pNext = l.pHead;
        l.pHead->pPre = p;
        l.pHead = p;
    }
}

void addTail(List& l, Node* p)
{
    if (p == nullptr) return;
    if (l.pHead == nullptr)
    {
        l.pHead = p;
        l.pTail = p;
    }
    else
    {
        l.pTail->pNext = p;
        p->pPre = l.pTail;
        l.pTail = p;
    }
}

void printListFor(List l)
{
    cout << "Duyet xuoi: ";
    for (Node* p = l.pHead; p != nullptr; p = p->pNext)
    {
        cout << p->data << " ";
    }
    cout << endl;

    cout << "Duyet nguoc: ";
    for (Node* p = l.pTail; p != nullptr; p = p->pPre)
    {
        cout << p->data << " ";
    }
    cout << endl;
}

int getValue(List l, int index)
{
    if (index < 0)
    {
        cout << "Vi tri " << index << " khong hop le!" << endl;
        return -1;
    }

    Node* p = l.pHead;
    for (int i = 0; i < index; i++)
    {
        if (p == nullptr)
        {
            cout << "Khong tim thay phan tu tai vi tri " << index << endl;
            return -1;
        }
        p = p->pNext;
    }

    if (p != nullptr)
    {
        return p->data;
    }
    else
    {
        cout << "Khong tim thay phan tu tai vi tri " << index << endl;
        return -1;
    }
}

void getValueWithIndex(List l, int index) {
    if (l.pHead == nullptr && l.pTail == nullptr) {
        cout << "Danh sach rong!" << endl;
        return;
    }

    int size = 0;
    for (Node* p = l.pHead; p != nullptr; p = p->pNext) {
        size++;
    }

    if (index >= size || index < -size) {
        cout << "Vi tri " << index << " khong hop le!" << endl;
        return;
    }

    Node* p = nullptr;
    if (index >= 0) {
        p = l.pHead;
        for (int i = 0; p != nullptr && i < index; i++) {
            p = p->pNext;
        }
    } else {
        p = l.pTail;
        for (int i = 0; p != nullptr && i < -index - 1; i++) {
            p = p->pPre;
        }
    }

    if (p != nullptr) {
        cout << "Gia tri tai vi tri " << index << " la: " << p->data << endl;
    } else {
        cout << "Khong tim thay gia tri tai vi tri " << index << endl;
    }
}

void concatList(List& l1, List& l2)
{
    if (l2.pHead == nullptr) return; // l2 rỗng thì không cần nối

    if (l1.pHead == nullptr)
    {
        l1.pHead = l2.pHead;
        l1.pTail = l2.pTail;
    }
    else
    {
        l1.pTail->pNext = l2.pHead;
        l2.pHead->pPre = l1.pTail;
        l1.pTail = l2.pTail;
    }

    // Ngắt liên kết của l2 sau khi đã chuyển toàn bộ node sang l1
    l2.pHead = nullptr;
    l2.pTail = nullptr;
}

int main()
{
    List l;
    List l2;
    initList(l);
    initList(l2);

    addHead(l, initNode(10));
    addHead(l, initNode(79));
    addTail(l, initNode(39));

    addTail(l2, initNode(100));
    addTail(l2, initNode(200));

    cout << "--- Danh sach 1 ban dau ---" << endl;
    printListFor(l);

    cout << "\n--- Test getValue & getValueWithIndex ---" << endl;
    cout << "Dau: " << getValue(l, 0) << endl;
    cout << "Ke: " << getValue(l, 1) << endl;
    cout << "Cuoi: " << getValue(l, 2) << endl;
    cout << "Ke Cuoi: " << getValue(l, -1) << endl;

    getValueWithIndex(l, 0);   // Phần tử đầu: 79
    getValueWithIndex(l, 1);   // Phần tử kế: 10
    getValueWithIndex(l, -1);  // Phần tử cuối: 39
    getValueWithIndex(l, -2);  // Phần tử kế cuối: 10
    getValueWithIndex(l, 5);   // Báo không hợp lệ

    cout << "\n--- Danh sach 2 ---" << endl;
    printListFor(l2);

    concatList(l, l2);

    cout << "\n--- Danh sach 1 sau khi noi ---" << endl;
    printListFor(l);

    return 0;
}