#include <iostream>

void reverse(int arr[], size_t size) {
    for (size_t i = 0; i < size / 2; ++i) {
        int temp = arr[i];
        arr[i] = arr[size - i - 1];
        arr[size - i - 1] = temp;
    }
}

void printArray(const int arr[], size_t size) {
    for (size_t i = 0; i < size; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

int main() {
    int arr[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    size_t size = sizeof(arr) / sizeof(arr[0]);

    std::cout << "Do reverse: ";
    printArray(arr, size);

    reverse(arr, size);

    std::cout << "Posle reverse: ";
    printArray(arr, size);

    return 0;
}