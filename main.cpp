#include <iostream>
#include <array>
#include <algorithm>
#include <functional>

using namespace std;

// Custom struct: ascending order
struct CustomLess {
    bool operator()(int a, int b) const {
        return a < b;
    }
};

// Custom struct: descending order
struct CustomGreater {
    bool operator()(int a, int b) const {
        return a > b;
    }
};

void printArray(const array<int, 10>& arr) {
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
}

int main() {

    array<int, 10> my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    // 1. Default sort (ascending)
    cout << "Default sort:" << endl;
    sort(my_numbers.begin(), my_numbers.end());
    printArray(my_numbers);

    // reset
    my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    // 2. std::greater (descending)
    cout << "\nstd::greater<int>:" << endl;
    sort(my_numbers.begin(), my_numbers.end(), greater<int>());
    printArray(my_numbers);

    // reset
    my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    // 3. std::less (ascending)
    cout << "\nstd::less<int>:" << endl;
    sort(my_numbers.begin(), my_numbers.end(), less<int>());
    printArray(my_numbers);

    // reset
    my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    // 4. Lambda descending
    cout << "\nLambda (a > b):" << endl;
    sort(my_numbers.begin(), my_numbers.end(),
         [](int a, int b) { return a > b; });
    printArray(my_numbers);

    // reset
    my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    // 5. Lambda ascending
    cout << "\nLambda (a < b):" << endl;
    sort(my_numbers.begin(), my_numbers.end(),
         [](int a, int b) { return a < b; });
    printArray(my_numbers);

    // reset
    my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    // 6. Custom struct ascending
    cout << "\nCustom struct (less):" << endl;
    CustomLess cl;
    sort(my_numbers.begin(), my_numbers.end(), cl);
    printArray(my_numbers);

    // reset
    my_numbers = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    // 7. Custom struct descending
    cout << "\nCustom struct (greater):" << endl;
    CustomGreater cg;
    sort(my_numbers.begin(), my_numbers.end(), cg);
    printArray(my_numbers);

    return 0;
}