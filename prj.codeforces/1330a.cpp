#include <iostream>
#include <vector>
#include <set>

using namespace std;

int main() {
    int t;
    cin >> t; // Число тестов

    while (t--) {
        int n, x;
        cin >> n >> x; // Число мест и доступных контестов
        vector<int> a(n);
        
        set<int> occupied_places; // Множество занятых мест

        // Чтение занятых мест
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            occupied_places.insert(a[i]);
        }

        int current_place = 1; // Начальное место
        while (true) {
            if (occupied_places.find(current_place) != occupied_places.end()) {
                // Если место занято, просто переходим к следующему
                current_place++;
            } else if (x > 0) {
                // Если место свободно, но мы можем добавить его, уменьшаем кол-во доступных контестов
                x--;
                current_place++;
            } else {
                // Если места больше нет, выходим из цикла
                break;
            }
        }

        // Выводим максимальное значение v, которое мы смогли занять
        cout << current_place - 1 << endl; // return last successful place - 1
    }

    return 0;
}
