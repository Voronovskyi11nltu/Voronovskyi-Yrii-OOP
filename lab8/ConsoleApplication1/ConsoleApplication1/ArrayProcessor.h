#pragma once
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Class encapsulating a 1D integer array (std::vector<int>) and STL algorithm operations
class ArrayProcessor {
private:
    vector<int> data; // Dynamic array container from STL

public:
    // Constructor initializing the vector from an existing vector
    ArrayProcessor(const vector<int>& initialData) : data(initialData) {}

    // Prints all elements of the vector using std::for_each
    void printArray() const {
        cout << "  [ ";
        for_each(data.begin(), data.end(), [](int val) {
            cout << val << " ";
            });
        cout << "]" << endl;
    }

    // 1. Finds the index (position) of the maximum element using std::max_element
    int findMaxElementIndex() const {
        if (data.empty()) {
            return -1;
        }
        // std::max_element returns an iterator pointing to the first largest element
        vector<int>::const_iterator maxIt = max_element(data.begin(), data.end());
        // Calculate 0-based index using iterator arithmetic
        return static_cast<int>(maxIt - data.begin());
    }

    // Returns the value of the maximum element for display purposes
    int getMaxElementValue() const {
        if (data.empty()) {
            return 0;
        }
        return *max_element(data.begin(), data.end());
    }

    // 2. Calculates the product of elements between the first and second zeros using std::find and std::for_each
    bool calculateProductBetweenZeros(long long& productResult) const {
        // Find iterator to the first zero element
        vector<int>::const_iterator firstZero = find(data.begin(), data.end(), 0);
        if (firstZero == data.end()) {
            return false; // No zero elements found
        }

        // Find iterator to the second zero element starting right after the first zero
        vector<int>::const_iterator secondZero = find(firstZero + 1, data.end(), 0);
        if (secondZero == data.end()) {
            return false; // Fewer than two zero elements found
        }

        // Check if there are any elements strictly between the two zeros
        if (firstZero + 1 == secondZero) {
            productResult = 0; // Adjacent zeros: no elements between them
            return true;
        }

        // Multiply elements in range [firstZero + 1, secondZero) using std::for_each
        productResult = 1;
        for_each(firstZero + 1, secondZero, [&productResult](int val) {
            productResult *= val;
            });

        return true;
    }

    // 3. Rearranges the array: elements from odd indices (1, 3, 5...) in the first half,
    //    and elements from even indices (0, 2, 4...) in the second half using std::for_each and std::copy
    void rearrangeOddFirstEvenSecond() {
        if (data.size() < 2) {
            return;
        }

        vector<int> oddPositions;
        vector<int> evenPositions;
        int index = 0;

        // Partition elements by their 0-based position parity using std::for_each
        for_each(data.begin(), data.end(), [&](int val) {
            if (index % 2 != 0) {
                oddPositions.push_back(val);  // Odd positions: 1, 3, 5...
            }
            else {
                evenPositions.push_back(val); // Even positions: 0, 2, 4...
            }
            index++;
            });

        // Copy odd-positioned elements into the first part of data, then even-positioned into the second part
        vector<int>::iterator midIt = copy(oddPositions.begin(), oddPositions.end(), data.begin());
        copy(evenPositions.begin(), evenPositions.end(), midIt);
    }
};