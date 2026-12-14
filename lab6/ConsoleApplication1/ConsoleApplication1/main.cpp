#include <iostream>
#include <string>
#include "Templates.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    // ========================================================================
    // TESTING TASK 1: Function template getAbs<T>()
    // ========================================================================
    cout << "==========================================================" << endl;
    cout << "ЗАВДАННЯ 1: Шаблонна функція обчислення модуля числа" << endl;
    cout << "==========================================================" << endl;

    // Input dataset #1 (integers - int)
    int i1 = -42, i2 = 17, i3 = 0;
    cout << "[Комплект №1 - тип int]:" << endl;
    cout << "  |" << i1 << "| = " << getAbs(i1) << endl;
    cout << "  |" << i2 << "| = " << getAbs(i2) << endl;
    cout << "  |" << i3 << "| = " << getAbs(i3) << endl << endl;

    // Input dataset #2 (floating-point numbers - double and float)
    double d1 = -12.75, d2 = 3.14;
    float f1 = -0.005f;
    cout << "[Комплект №2 - типи double та float]:" << endl;
    cout << "  |" << d1 << "| = " << getAbs(d1) << endl;
    cout << "  |" << d2 << "| = " << getAbs(d2) << endl;
    cout << "  |" << f1 << "| = " << getAbs(f1) << endl << endl;

    // ========================================================================
    // TESTING TASK 2: Class template ArraySearcher<T>
    // ========================================================================
    cout << "==========================================================" << endl;
    cout << "ЗАВДАННЯ 2: Шаблонний клас послідовного пошуку за ключем" << endl;
    cout << "==========================================================" << endl;

    // Input dataset #1: Integer array (ArraySearcher<int>)
    cout << "[Комплект №1 - масив цілих чисел (int)]:" << endl;
    int numbers[] = { 15, -8, 42, 108, 7, 23 };
    int numSize = 6;

    ArraySearcher<int>* intSearcher = new ArraySearcher<int>(numbers, numSize);
    cout << "Вміст масиву:" << endl;
    intSearcher->printAll();

    cout << "\nПошук ключа 42:" << endl;
    intSearcher->searchByKey(42);

    cout << "\nПошук ключа 99:" << endl;
    intSearcher->searchByKey(99);

    delete intSearcher; // Free memory

    cout << "\n----------------------------------------------------------" << endl;

    // Input dataset #2: Array of Student structs (ArraySearcher<Student>)
    cout << "[Комплект №2 - масив записів про студентів (Student)]:" << endl;
    Student groupList[] = {
        { 101, "Коваленко Іван Петрович", "КН-21", 88.5 },
        { 102, "Мельник Олена Сергіївна", "КН-21", 95.0 },
        { 103, "Бондаренко Тарас Олегович", "КН-22", 79.2 },
        { 104, "Шевченко Марія Андріївна", "КН-22", 91.8 }
    };
    int groupSize = 4;

    ArraySearcher<Student>* studentSearcher = new ArraySearcher<Student>(groupList, groupSize);
    cout << "Список студентів у базі:" << endl;
    studentSearcher->printAll();

    // Build a search key (looking for the student with ID = 103)
    Student searchKey1 = { 103, "", "", 0.0 };
    cout << "\nПошук студента за ключем ID = 103:" << endl;
    studentSearcher->searchByKey(searchKey1);

    // Search for a non-existent key (ID = 555)
    Student searchKey2 = { 555, "", "", 0.0 };
    cout << "\nПошук студента за ключем ID = 555:" << endl;
    studentSearcher->searchByKey(searchKey2);

    delete studentSearcher; // Free memory

    return 0;
}