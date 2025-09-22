#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
#include <limits>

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
};

int check() {
    float number;
    while (true) {
        cin >> number;
        if (cin.fail() || number <= 0) {
            cout << "Ошибка! Введите положительное число: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return number;
        }
    }
}

int checkworkshop() {
    int number;
    while (true) {
        cin >> number;
        if (cin.fail() || number <= 0 || cin.peek() != '\n') {
            cout << "Ошибка! Введите положительное целое число: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return number;
        }
    }
}

//проверка статуса ремонта
bool checkrepair() {
    int status;
    while (true) {
        cin >> status;
        if (cin.fail() || (status != 0 && status != 1)) {
            cout << "Ошибка! Введите 0 (в ремонте) или 1 (работает): ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return (status == 0);
        }
    }
}

//проверка названия 
string checkName(const string& prompt) {
    string name;
    while (true) {
        cout << prompt;
        getline(cin, name);

        bool hasDigits = false;
        for (char c : name) {
            if (isdigit(c)) {
                hasDigits = true;
                break;
            }
        }

        if (name.empty()) {
            cout << "Ошибка! Название не может быть пустым. ";
        }
        else if (hasDigits) {
            cout << "Ошибка! Название не должно содержать цифры. ";
        }
        else {
            return name;
        }
    }
}

truba truba_cin() {
    truba T;
    T.name1 = checkName("Километровая отметка трубы: ");

    cout << "Длина (км): ";
    T.lenth = check();

    cout << "Диаметр (мм): ";
    T.diameter = check();

    cout << "Статус ремонта (0 - в ремонте, 1 - работает): ";
    T.repair = !checkrepair();

    return T;
}

ks ks_cin() {
    ks K;
    K.name2 = checkName("Название КС: ");

    cout << "Количество цехов: ";
    K.workshop = checkworkshop();

    cout << "Количество цехов в работе: ";
    K.open_workshop = checkworkshop();

    while (true) {
        if (K.open_workshop > K.workshop) {
            cout << "Ошибка! Количество цехов в работе превышает общее количество цехов. ";
            cout << "Введите новое значение: ";
            K.open_workshop = checkworkshop();
        }
        else {
            break;
        }
    }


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
}

int main() {
    setlocale(LC_ALL, "Russian");
    truba t;
    ks k;

    cout << "Ввод данных трубы:" << endl;
    t = truba_cin();

    cout << "\nВвод данных КС:" << endl;
    k = ks_cin();

    cout << "\nРезультаты:" << endl;
    print_truba(t);
    print_ks(k);

    return 0;
}