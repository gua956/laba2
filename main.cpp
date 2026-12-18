#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    for (int i = 1; i <= 3; ++i) {
        string filename = "file" + to_string(i) + ".txt";
        ofstream out(filename);
    }
    
    return 0;
}