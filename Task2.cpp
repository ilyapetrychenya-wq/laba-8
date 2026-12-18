#include <iostream>
using namespace std;

int main() {
    int machines[4][4];
    int shortage[4] = { 0, 0, 0, 0 };
    int shiftsAllOnPlan = 0;

    cout << "Введите выпуск 4 станков за 4 смены (0..100):" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> machines[i][j];
            if (machines[i][j] < 40) {
                shortage[i] += 40 - machines[i][j];
            }
        }
    }

    for (int j = 0; j < 4; j++) {
        bool allOnPlan = true;
        for (int i = 0; i < 4; i++) {
            if (machines[i][j] < 40) {
                allOnPlan = false;
            }
        }
        if (allOnPlan) {
            shiftsAllOnPlan++;
        }
    }

    int smallestShortageMachine = 0;
    for (int i = 0; i < 4; i++) {
        cout << "Недовыпуск станка " << i + 1 << ": " << shortage[i] << endl;
        if (shortage[i] < shortage[smallestShortageMachine]) {
            smallestShortageMachine = i;
        }
    }

    cout << "Станок с наименьшим недовыпуском: " << smallestShortageMachine + 1 << endl;
    cout << "Смен, когда все выполнили план: " << shiftsAllOnPlan;
    return 0;
}
