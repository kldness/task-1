
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    setlocale(LC_ALL, "");
    int start_of_range, end_of_range;
    cin >> start_of_range >> end_of_range;
    vector<int> all_numbers;
    vector<int> fibonacci_numbers;
    int next_num;
    if (start_of_range < end_of_range) {
        int a = 0;
        int b = 1;
        while (a <= end_of_range) {
            if (a >= start_of_range) {
                fibonacci_numbers.push_back(a);
            }
            next_num = a + b;
            a = b;
            b = next_num;

        }
        if (fibonacci_numbers.empty()) {
            cout << "В заданном диапазоне нет чисел Фибоначчи" << endl;
        }
        else {
            for (int i = 0; i < fibonacci_numbers.size(); i++) {
                cout << fibonacci_numbers[i] << endl;
            }
        }
        

    }
    else {
        "Начало больше диапозона, пожалуйста,введите числа заново";
    }
}
