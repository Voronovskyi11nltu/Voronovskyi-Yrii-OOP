#pragma once
#include <iostream>
#include <string>

using namespace std;

// ============================================================================
// TASK 1 (Variant 7): Function template to find the absolute value of a number
// ============================================================================
template <typename T>
T getAbs(T value) {
    return (value < 0) ? -value : value;
}

// ============================================================================
// HELPER STRUCT FOR DEMONSTRATING SEARCH BY KEY (Dataset #2)
// ============================================================================
struct Student {
    int id;             // Search key (student record book number)
    string fullName;    // Full info: full name
    string group;       // Full info: group
    double averageMark; // Full info: average grade

    // Overload == operator to compare an array element with the search key
    bool operator==(const Student& other) const {
        return this->id == other.id;
    }

    // Overload << operator to print full information about the found element
    friend ostream& operator<<(ostream& out, const Student& s) {
        out << "ID (ключ): " << s.id
            << " | ПІБ: " << s.fullName
            << " | Група: " << s.group
            << " | Середній бал: " << s.averageMark;
        return out;
    }
};

// ============================================================================
// TASK 2 (Variant 7): Class template for sequential search in an array
// ============================================================================
template <typename T>
class ArraySearcher {
private:
    T* arr;     // Pointer to a dynamic array of elements of type T
    int size;   // Number of elements in the array

public:
    // Constructor: allocates memory and copies the input array
    ArraySearcher(const T* inputArr, int arrSize) {
        size = arrSize;
        arr = new T[size];
        for (int i = 0; i < size; i++) {
            arr[i] = inputArr[i];
        }
    }

    // Destructor: frees allocated dynamic memory
    ~ArraySearcher() {
        delete[] arr;
    }

    // Method to print the entire array to the console
    void printAll() const {
        for (int i = 0; i < size; i++) {
            cout << "  [" << i << "] " << arr[i] << endl;
        }
    }

    // Method for sequential (linear) search of an element by a given key
    bool searchByKey(const T& key) const {
        for (int i = 0; i < size; i++) {
            if (arr[i] == key) {
                cout << "Елемент знайдено на позиції [" << i << "]!" << endl;
                cout << "Повна інформація: " << arr[i] << endl;
                return true;
            }
        }
        cout << "Елемент із заданим ключем у масиві не знайдено." << endl;
        return false;
    }
};