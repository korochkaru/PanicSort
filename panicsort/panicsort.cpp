#include <iostream>
#include <algorithm>
#include <random>
using namespace std;

bool panic_sort(int data[], int size) {
    random_device rd;
    mt19937 g(rd());

    for (int attempt = 0; attempt < 10; ++attempt) {
        shuffle(data, data + size, g);
        if (is_sorted(data, data + size)) {
            return true;
        }
    }
    cout << "no way, i cant sort this\n";
    return false; // если нужен результат то вместо false напишите true
}

int main() {
    int my_list[] = { 5, 2, 8, 1, 9 };
    int size = sizeof(my_list) / sizeof(my_list[0]);

    if (panic_sort(my_list, size)) {
        cout << "Result: ";
        for (int i = 0; i < size; ++i) {
            cout << my_list[i] << " ";
        }
        cout << "\n";
    }
}