#include <iostream>
#include <string>
using namespace std;

template <typename T>
T findMax(T arr[], int size) {
    T max = arr[0];
    for (int i = 1; i < size; i++)
        if (arr[i] > max) max = arr[i];
    return max;
}

int main() {
    int ints[] = {10, 20, 5, 30, 25};
    cout << "Maximum: " << findMax(ints, 5) << "\n";

    string strs[] = {"Apple", "Mango", "Banana", "Peach"};
    cout << "Maximum: " << findMax(strs, 4) << "\n";

    return 0;
}
