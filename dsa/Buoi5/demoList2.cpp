#include <iostream>
#include <list>
using namespace std;

struct SinhVien
{
    string maSV;
    string hoTen;
    float diemTB;
};

void inDanhSachSV(const list<SinhVien>& ds)
{
    for (const auto& sv : ds)
    {
        cout << sv.maSV << " - " << sv.hoTen << " - Diem: " << sv.diemTB << endl;
    }
}

int main()
{
    // --- PHẦN 1: Thao tác với kiểu dữ liệu nguyên thủy (int) ---
    list<int> ds = {20, 30}; // Khởi tạo sẵn phần tử

    ds.push_front(10); // Thêm vào đầu -> {10, 20, 30}
    ds.push_back(40);  // Thêm vào cuối (forward_list không có hàm này) -> {10, 20, 30, 40}
    
    // Chèn số 15 vào TRƯỚC phần tử thứ 2 (tức là chèn giữa 10 và 20)
    auto it = ds.begin();
    advance(it, 1);    // Dịch chuyển iterator tới vị trí index 1 (số 20)
    ds.insert(it, 15); // list dùng insert (chèn trước it), không dùng insert_after -> {10, 15, 20, 30, 40}

    ds.pop_front(); // Xóa đầu (số 10) -> {15, 20, 30, 40}
    ds.pop_back();  // Xóa cuối (số 40) -> {15, 20, 30}

    cout << "Duyet xuoi: ";
    for (int x : ds) {
        cout << x << " ";
    }
    cout << endl;

    // Ưu điểm của Doubly Linked List: Duyệt ngược từ cuối về đầu
    cout << "Duyet nguoc: ";
    for (auto rit = ds.rbegin(); rit != ds.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout << "\n-------------------\n";

    // --- PHẦN 2: Thao tác với struct SinhVien ---
    list<SinhVien> dssv;

    // Thêm sinh viên vào cuối danh sách (giữ đúng thứ tự nhập)
    dssv.push_back({"SV01", "Nguyen Van A", 8.5});
    dssv.push_back({"SV02", "Tran Thi B", 9.0});
    dssv.push_back({"SV03", "Le Van C", 7.2});

    cout << "Danh sach sinh vien:\n";
    inDanhSachSV(dssv);

    // Truy xuất nhanh phần tử đầu và cuối (giống pHead->data và pTail->data)
    cout << "\nSV dau danh sach: " << dssv.front().hoTen << endl;
    cout << "SV cuoi danh sach: " << dssv.back().hoTen << endl;

    // Xóa sinh viên ở cuối danh sách (SV03)
    dssv.pop_back();

    cout << "\nSau khi xoa sinh vien cuoi cung:\n";
    inDanhSachSV(dssv);

    // --- MỞ RỘNG: Nối 2 danh sách (tương đương hàm concatList) ---
    list<SinhVien> dssv2;
    dssv2.push_back({"SV04", "Pham Thi D", 8.8});
    
    // Chuyển toàn bộ phần tử từ dssv2 nối vào cuối dssv (dssv2 sẽ tự động rỗng)
    dssv.splice(dssv.end(), dssv2); 

    cout << "\nSau khi noi them danh sach 2:\n";
    inDanhSachSV(dssv);

    return 0;
}