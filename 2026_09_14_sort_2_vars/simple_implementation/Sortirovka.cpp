#include <iostream>

void my_sort(int* arr, const int size);


int main() {
	setlocale(LC_ALL, "Russian");
	
	int size;
	std::cout << "Введите размер массива\n";
	std::cin >> size;

	if (size < 0) {
		std::cout << "Ошибка. Неверный размер массива\n";
		return 1;
	}

	int* arr = new int[size];
	std::cout << "Введите " << size << " элементов массива: \n";
	for (int i = 0; i < size; i++) {
		std::cin >> arr[i];
	}

	std::cout << "Исходный массив: \n";
	for (int i = 0; i < size; i++) {
		std::cout << arr[i] << " ";
	}
	std::cout << "\n";

	my_sort(arr, size);
	std::cout << "Отсортированный массив: \n";
	for (int i = 0; i < size; i++) {
		std::cout << arr[i] << " ";
	}
	std::cout << "\n";
	delete[] arr;
	return 0;
}

void my_sort(int* arr, const int size) {
	for (int i = 0; i < size - 1; i++) {
		for (int j = 0; j < size - 1 - i; j++) {
			if (arr[j] > arr[j + 1]) {
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}