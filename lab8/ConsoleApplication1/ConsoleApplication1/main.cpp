#include <iostream>
#include <vector>
#include "ArrayProcessor.h"

using namespace std;

// Helper function to run and display all Variant 7 tasks on a given dataset
void processDataset(const string& title, ArrayProcessor* processor) {
    cout << "==========================================================" << endl;
    cout << title << endl;
    cout << "==========================================================" << endl;

    cout << "Initial array:" << endl;
    processor->printArray();

    // Task 1: Index of the maximum element
    int maxIdx = processor->findMaxElementIndex();
    if (maxIdx != -1) {
        cout << "\n1. Maximum element: " << processor->getMaxElementValue()
            << " at position (0-based index): " << maxIdx
            << " (1-based position: " << maxIdx + 1 << ")" << endl;
    }

    // Task 2: Product of elements between the first and second zeros
    long long product = 1;
    cout << "\n2. Product of elements between 1st and 2nd zeros: ";
    if (processor->calculateProductBetweenZeros(product)) {
        cout << product << endl;
    }
    else {
        cout << "Cannot compute (array contains fewer than two zeros)." << endl;
    }

    // Task 3: Rearrange array (odd positions first, even positions second)
    processor->rearrangeOddFirstEvenSecond();
    cout << "\n3. Transformed array (odd indices first, even indices second):" << endl;
    processor->printArray();
    cout << endl;
}

int main() {
    setlocale(LC_ALL, "Ukrainian");

    // Dataset #1: Standard array with two zeros and distinct maximum
    vector<int> dataset1 = { 4, 0, -3, 5, 2, 0, 9, -1 };
    ArrayProcessor* proc1 = new ArrayProcessor(dataset1);
    processDataset("DATASET #1 (Standard array with two zeros)", proc1);
    delete proc1;

    // Dataset #2: Array with negative numbers, zero at index 0 and index 4
    vector<int> dataset2 = { 0, 7, -2, 3, 0, 12, 6 };
    ArrayProcessor* proc2 = new ArrayProcessor(dataset2);
    processDataset("DATASET #2 (Zeros at boundary and middle)", proc2);
    delete proc2;

    // Dataset #3: Edge case with only one zero
    vector<int> dataset3 = { 10, 25, 0, -4, 8 };
    ArrayProcessor* proc3 = new ArrayProcessor(dataset3);
    processDataset("DATASET #3 (Edge case: only one zero in array)", proc3);
    delete proc3;

    return 0;
}