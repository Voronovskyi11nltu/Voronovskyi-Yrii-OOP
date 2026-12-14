#pragma once
#include <iostream>
#include <stack>
#include <string>

using namespace std;

// Structure representing student academic performance data
struct Student {
    string lastName;  // Student's last name
    int id;           // Student ID number
    double rating;    // Academic rating score (0.0 - 100.0)

    // Overloaded stream insertion operator for formatted output
    friend ostream& operator<<(ostream& out, const Student& s) {
        out << "Last Name: " << s.lastName
            << " | ID: " << s.id
            << " | Rating: " << s.rating;
        return out;
    }
};

// Wrapper class around STL container adapter std::stack<Student>
class StudentStack {
private:
    stack<Student> st; // Underlying STL stack container

public:
    // Pushes a new student record onto the top of the stack
    void pushStudent(const string& lastName, int id, double rating) {
        Student s{ lastName, id, rating };
        st.push(s);
    }

    // Checks if the stack is empty
    bool isEmpty() const {
        return st.empty();
    }

    // Returns the current number of elements in the stack
    size_t getSize() const {
        return st.size();
    }

    // Displays all elements from top to bottom using a temporary copy
    void printAll() const {
        if (st.empty()) {
            cout << "  [Stack is empty]" << endl;
            return;
        }

        // Create a copy because std::stack does not provide iterators
        stack<Student> temp = st;
        int position = 1;
        while (!temp.empty()) {
            cout << "  " << position++ << ". " << temp.top() << endl;
            temp.pop();
        }
    }

    // Searches for a student by last name without modifying the original stack
    bool findByLastName(const string& targetLastName) const {
        stack<Student> temp = st;
        while (!temp.empty()) {
            if (temp.top().lastName == targetLastName) {
                cout << "Student found: " << temp.top() << endl;
                return true;
            }
            temp.pop();
        }
        cout << "Student with last name '" << targetLastName << "' not found." << endl;
        return false;
    }

    // Pops elements from the top of the stack until the target last name is reached
    void clearUntilLastName(const string& targetLastName) {
        if (st.empty()) {
            cout << "Stack is already empty." << endl;
            return;
        }

        cout << "Popping elements until '" << targetLastName << "':" << endl;
        while (!st.empty() && st.top().lastName != targetLastName) {
            cout << "  Removed -> " << st.top() << endl;
            st.pop();
        }

        if (!st.empty()) {
            cout << "Stopped at target student (now on top): " << st.top() << endl;
        }
        else {
            cout << "Target last name '" << targetLastName << "' was not found; stack is now completely empty." << endl;
        }
    }
};