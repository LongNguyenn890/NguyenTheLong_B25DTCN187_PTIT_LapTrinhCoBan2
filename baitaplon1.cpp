#include <iostream>
#include <vector>
#include <string>

using namespace std;

// lop cha dung chung
class Person {
protected:
    string id;       // ma
    string name;     // ten

public:
    virtual void input() = 0;   // ham ao nhap
    virtual void output() = 0;  // ham ao xuat
};

class ClassRoom : public Person {
private:
    string major;        // chuyen nganh
    string classType;    // CNTT / ngoai ngu

public:
    void input() {
        cin.ignore();
        cout << "Nhap ma lop: ";
        getline(cin, id);

        cout << "Nhap ten lop: ";
        getline(cin, name);

        cout << "Nhap chuyen nganh: ";
        getline(cin, major);

        cout << "Nhap phan loai lop (CNTT / Ngoai ngu): ";
        getline(cin, classType);
    }

    void output() {
        cout << "Ma lop: " << id << endl;
        cout << "Ten lop: " << name << endl;
        cout << "Chuyen nganh: " << major << endl;
        cout << "Loai lop: " << classType << endl;
        cout << "--------------------------\n";
    }
};

class Student : public Person {
private:
    string birthDate;    // ngay sinh
    string email;        // email
    string phone;        // so dien thoai

public:
    void input() {
        cin.ignore();
        cout << "Nhap ma sinh vien: ";
        getline(cin, id);

        cout << "Nhap ten sinh vien: ";
        getline(cin, name);

        cout << "Nhap ngay sinh: ";
        getline(cin, birthDate);

        cout << "Nhap email: ";
        getline(cin, email);

        cout << "Nhap so dien thoai: ";
        getline(cin, phone);
    }

    void output() {
        cout << "Ma SV: " << id << endl;
        cout << "Ten SV: " << name << endl;
        cout << "Ngay sinh: " << birthDate << endl;
        cout << "Email: " << email << endl;
        cout << "So dien thoai: " << phone << endl;
        cout << "--------------------------\n";
    }
};

class Manager {
protected:
    vector<Person*> list;

public:
    void showAll() {
        if (list.empty()) {
            cout << "Danh sach rong!\n";
            return;
        }
        for (auto p : list) {
            p->output();
        }
    }

    void add(Person* p) {
        p->input();
        list.push_back(p);
        cout << "Them thanh cong!\n";
    }

    ~Manager() {
        for (auto p : list)
            delete p;
    }
};

void subMenu(Manager& manager, int type) {
    int choice;
    do {
        cout << "\n1. Hien thi\n";
        cout << "2. Them moi\n";
        cout << "3. Quay lai\n";
        cout << "Chon: ";
        cin >> choice;

        if (choice == 1) {
            manager.showAll();
        } else if (choice == 2) {
            if (type == 1)
                manager.add(new ClassRoom());
            else
                manager.add(new Student());
        }
    } while (choice != 3);
}

int main() {
    Manager classManager;
    Manager studentManager;

    int choice;
    do {
        cout << "\n========== MENU TONG ==========\n";
        cout << "1. Quan ly lop hoc\n";
        cout << "2. Quan ly sinh vien\n";
        cout << "3. Thoat\n";
        cout << "Chon: ";
        cin >> choice;

        switch (choice) {
        case 1:
            subMenu(classManager, 1);
            break;
        case 2:
            subMenu(studentManager, 2);
            break;
        case 3:
            cout << "Thoat chuong trinh!\n";
            break;
        default:
            cout << "Lua chon khong hop le!\n";
        }
    } while (choice != 3);

    return 0;
}

