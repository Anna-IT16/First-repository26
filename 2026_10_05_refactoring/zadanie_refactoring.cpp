#include <iostream>

int main() {
	const int size = 10;
    double arr[size];

    for (int i = 0; i < size; i++) {
        std::cout << "Введите " << i + 1 << " -й элемент\n";
        std::cin >> arr[i];
    }

    bool is_increasing = true;
    for (int i = 0; i < size - 1; i++) {
        if (arr[i] > arr[i + 1]) {
         is_increasing = false;
    	 break;
        }
    }

    if (is_increasing) {
        std::cout << "Последовательность возрастающая";
    } else {
       std::cout << "Последовательность не возрастающая";
    }

    return 0;
}
