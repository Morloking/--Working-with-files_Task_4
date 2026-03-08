#include <iostream>
#include <fstream>

int main() {
	setlocale(LC_ALL, "RUSSIAN");
	int rows{ 0 }; int columns{ 0 };
	

	std::ifstream file("in.txt");
	if (file.is_open()) {
		file >> rows >> columns;
		int** array = new int* [rows];
		for (int i = 0; i < rows; ++i) {
			array[i] = new int[columns];
		}
		for (int i = 0; i < rows; ++i) {
			for (int j = 0; j < columns; ++j) {
				file >> array[i][j];
			}
		}
		for (int i = 0; i < rows; ++i) {
			for (int j = columns-1; j >= 0; --j) {
				std::cout << array[i][j] << " ";
			}
			std::cout << "\n";
		}
		for (int i = 0; i < rows; ++i) {
			delete[] array[i];
		}
		delete[] array;
	}
	file.close();
}