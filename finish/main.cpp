#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

int main() {
    srand(time(0));

    for (int i = 1; i <= 3; ++i) {
        string filename = "file" + to_string(i) + ".txt";
        ofstream out(filename);

        if (out.is_open()) {
            for (int j = 0; j < 10; ++j) {
                int num = rand() % 10 + 1; 
                out << num << (j == 9 ? "" : " ");
            }
            out << endl;
            out.close();
        } else {
            cout << "Ошибка открытия" << filename << endl;
        }
    }

    cout << "Файлы созданы" << endl;
    return 0;
}