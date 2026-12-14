#include <iostream>
#include "StudentStack.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    // ========================================================================
    // DATASET #1: Group KN-21
    // ========================================================================
    cout << "==========================================================" << endl;
    cout << "DATASET #1: Student Group KN-21" << endl;
    cout << "==========================================================" << endl;

    StudentStack* group1 = new StudentStack();

    // Pushing student records onto the stack (LIFO order)
    group1->pushStudent("Коваленко", 1001, 88.5);
    group1->pushStudent("Мельник", 1002, 94.0);
    group1->pushStudent("Бондаренко", 1003, 76.5);
    group1->pushStudent("Шевченко", 1004, 91.2);
    group1->pushStudent("Ткаченко", 1005, 83.0);

    cout << "Initial stack contents (from top to bottom):" << endl;
    group1->printAll();

    // Searching for a specific student in the stack
    cout << "\n--- Searching for 'Бондаренко' ---" << endl;
    group1->findByLastName("Бондаренко");

    cout << "\n--- Searching for non-existent 'Сидоренко' ---" << endl;
    group1->findByLastName("Сидоренко");

    // Clearing the stack down to a specified last name
    cout << "\n--- Clearing stack until 'Бондаренко' ---" << endl;
    group1->clearUntilLastName("Бондаренко");

    cout << "\nRemaining stack contents:" << endl;
    group1->printAll();

    delete group1; // Free allocated memory

    // ========================================================================
    // DATASET #2: Group KN-22
    // ========================================================================
    cout << "\n==========================================================" << endl;
    cout << "DATASET #2: Student Group KN-22" << endl;
    cout << "==========================================================" << endl;

    StudentStack* group2 = new StudentStack();

    group2->pushStudent("Кравченко", 2001, 79.0);
    group2->pushStudent("Олійник", 2002, 97.5);
    group2->pushStudent("Савченко", 2003, 85.4);
    group2->pushStudent("Лисенко", 2004, 90.1);

    cout << "Initial stack contents (from top to bottom):" << endl;
    group2->printAll();

    // Searching for a student
    cout << "\n--- Searching for 'Олійник' ---" << endl;
    group2->findByLastName("Олійник");

    // Clearing the stack down to 'Олійник'
    cout << "\n--- Clearing stack until 'Олійник' ---" << endl;
    group2->clearUntilLastName("Олійник");

    cout << "\nRemaining stack contents:" << endl;
    group2->printAll();

    delete group2; // Free allocated memory

    return 0;
}