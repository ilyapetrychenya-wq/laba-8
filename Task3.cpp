#include <iostream>
#include <vector>
using namespace std;

int longestPlan(const int a[], int n, int plan) {
    int currentLength = 0;
    int longestLength = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] >= plan) {
            currentLength++;
            if (currentLength > longestLength) {
                longestLength = currentLength;
            }
        }
        else {
            currentLength = 0;
        }
    }

    return longestLength;
}

int main() {
    int n;
    cout << "Введите количество смен: ";
    cin >> n;

    vector<int> production(n);
    cout << "Введите выпуск деталей за каждую смену (0..100):" << endl;
    for (int i = 0; i < n; i++) {
        cin >> production[i];
    }

    cout << "Наибольшая длина серии смен без недовыпуска: "
         << longestPlan(production.data(), n, 40);
    return 0;
}
