#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct truba {
    string name1;
    int lenth = 0;
    float diameter = 0.0;
    bool repair = true;
};

struct ks {
    string name2;
    int workshop = 0;
    float open_workshop = 0.0;
    float Class = 0.0;
};

int check() {
    float number;
    while (true) {
        cin >> number;
        if (cin.fail() || number <= 0) {
            cout << "Введите положительное число";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else {
            return number;
        }
    }
}

int checkworkshop() {
    int number;
    while (true) {
        cin >> number;
        if (cin.fail() || number <= 0 || cin.peek() != '\n') {
            cout << "Введите положительное целое число:  ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else {
            return number;
        }
    }
}

bool checkrepair() {
    int status;
    while (true) {
        cin >> status;
        if (cin.fail() || (status != 0 && status != 1)) {
            cout << "Введите 0 (в ремонте) или 1 (работает): ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else {
            return (status == 0);
        }
    }
}

truba truba_cin() {
    truba T;
    cout << "Километровая отметка трубы" << endl;
    getline(cin >> ws, T.name1);
    cout << "Длина (км)" << endl;
    T.lenth = check();
    cout << "Диаметр (мм)" << endl;
    T.diameter = check();
    cout << "Статус ремонта (0 - в ремонте, 1 - работает): ";
    T.repair = !checkrepair();
    return T;
}

ks ks_cin() {
    ks K;

    cout << "Название" << endl;
    getline(cin >> ws, K.name2);
    cout << "Количество цехов" << endl;
    K.workshop = checkworkshop();
    cout << "Количество цехов в работе " << endl;
    K.open_workshop = checkworkshop();
    while (true) {
        if (K.open_workshop > K.workshop) {
            cout << "Количество цехов в работе превышает общее количество цехов" << endl;
            K.open_workshop = check();
        }
        else {
            break;
        }
    }
    cout << "Класс станции" << endl;
    K.Class = check();
    return K;
}

void print_truba(const truba& t) {
    cout << "\nДанные о трубе" << endl;
    cout << "Километровая отметка: " << t.name1 << endl;
    cout << "Длина: " << t.lenth << " км" << endl;
    cout << "Диаметр: " << t.diameter << " мм" << endl;
    cout << "Статус ремонта: " << (t.repair ? "В ремонте" : "Работает") << endl;
}

void print_ks(const ks& k) {
    cout << "\nДанные о КС" << endl;
    cout << "Название: " << k.name2 << endl;
    cout << "Количество цехов: " << k.workshop << endl;
    cout << "Цехов в работе: " << k.open_workshop << endl;
    cout << "Класс станции: " << k.Class << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");
    truba t;
    ks k;
    t = truba_cin(); // ввод данных трубы
    k = ks_cin();
    print_truba(t); // вывод данных трубы
    print_ks(k);
    return 0;
}
