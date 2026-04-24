#include <iostream>
#include <string>
using namespace std;

class OutOfBoundsException {
public:
    const char* what() { return "Invalid index access attempted!"; }
};

template <typename T>
class SmartArray {
    T* arr;
    int size;
public:
    SmartArray(int s) : size(s) { arr = new T[s]; }
    ~SmartArray() { delete[] arr; }
    T& operator[](int i) {
        if (i < 0 || i >= size) throw OutOfBoundsException();
        return arr[i];
    }
    int getSize() { return size; }
};

int main() {
    int n;
    cout << "Array size: ";
    cin >> n;

    SmartArray<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    int idx;
    cout << "Accessing index 2: " << arr[2] << "\n";
    cout << "Accessing index 5:\n";
    try {
        cout << arr[5] << "\n";
    } catch (OutOfBoundsException e) {
        cout << "OutOfBoundsException caught: " << e.what() << "\n";
    }

    return 0;
}
