#include <iostream>
using namespace std;

class Employee {
private:
    int id;
    char name[50];
    float salary;

public:
    Employee() {
        id = 0;
        salary = 0;
    }

    Employee(int id, char name[], float salary) {
        this->id = id;
        this->salary = salary;
    }

    void input(int id) {
        this->id = id;
        cout << "Nhap ten nhan vien: ";
        cin.ignore();
        cin.getline(name, 50);
        cout << "Nhap luong: ";
        cin >> salary;
    }

    void printInfo() {
        cout << "ID: " << id
             << " - Ten: " << name
             << " - Luong: " << salary << endl;
    }

    int getId() {
        return id;
    }

    void setSalary(float salary) {
        this->salary = salary;
    }
};

class EmployeeManager {
private:
    Employee list[100];
    int count;
    int nextId;

public:
    EmployeeManager() {
        count = 0;
        nextId = 3001;
    }

    void addEmployee() {
        list[count].input(nextId);
        count++;
        nextId++;
        cout << "Them nhan vien thanh cong!\n";
    }

    void showAll() {
        if (count == 0) {
            cout << "Danh sach rong!\n";
            return;
        }
        for (int i = 0; i < count; i++) {
            list[i].printInfo();
        }
    }

    void updateSalaryById() {
        int id;
        cout << "Nhap ma nhan vien: ";
        cin >> id;

        for (int i = 0; i < count; i++) {
            if (list[i].getId() == id) {
                float s;
                cout << "Nhap luong moi: ";
                cin >> s;
                list[i].setSalary(s);
                cout << "Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay nhan vien!\n";
    }

    void deleteById() {
        int id;
        cout << "Nhap ma nhan vien can xoa: ";
        cin >> id;

        for (int i = 0; i < count; i++) {
            if (list[i].getId() == id) {
                for (int j = i; j < count - 1; j++) {
                    list[j] = list[j + 1];
                }
                count--;
                cout << "Xoa thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay nhan vien!\n";
    }

    void menu() {
        int choice;
        do {
            cout << "\n===== MENU ======\n";
            cout << "1. Them nhan vien\n";
            cout << "2. Hien thi danh sach\n";
            cout << "3. Cap nhat luong\n";
            cout << "4. Xoa nhan vien\n";
            cout << "5. Thoat\n";
            cout << "\n=================\n";
            cout << "Lua chon: ";
            cin >> choice;

            switch (choice) {
                case 1: addEmployee(); break;
                case 2: showAll(); break;
                case 3: updateSalaryById(); break;
                case 4: deleteById(); break;
                case 5: cout << "Thoat!\n"; break;
                default: cout << "Nhap sai!\n";
            }
        } while (choice != 5);
    }
};

int main() {
    EmployeeManager manager;
    manager.menu();
    return 0;
}

