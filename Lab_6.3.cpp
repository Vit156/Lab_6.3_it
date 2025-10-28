#include <iostream>
#include <iomanip>
using namespace std;

template <typename T>
bool IsSortedNonIncreasing_Iter(T* a, const int size) {
    for (int i = 0; i < size - 1; i++) {
        if (a[i] < a[i + 1]) {
            return false;
        }
    }
    return true;
}


template <typename T>
void PrintArray(T* a, const int size) {
    for (int i = 0; i < size; i++) {

        std::cout << std::setw(6) << std::fixed << std::setprecision(2) << a[i];
    }
    std::cout << std::endl;
}

int main() {
    const int n = 5;

    int arr_sorted_int[n] = { 10, 5, 5, 2, 1 };
    int arr_unsorted_int[n] = { 10, 5, 6, 2, 1 };

    cout << "------------------------------------------------------------" << endl;
    PrintArray(arr_sorted_int, n); 
    cout << "------------------------------------------------------------" << endl;
    std::cout << "Is it sorted? =  " << (IsSortedNonIncreasing_Iter(arr_sorted_int, n) ? "Yes" : "No") << std::endl;
    cout << endl << endl;
    cout << "------------------------------------------------------------" << endl;
    PrintArray(arr_unsorted_int, n); 
    cout << "------------------------------------------------------------" << endl;
    std::cout << "Is it sorted? =  " << (IsSortedNonIncreasing_Iter(arr_unsorted_int, n) ? "Yes" : "No") << std::endl;
}