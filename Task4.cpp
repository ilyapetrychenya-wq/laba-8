#include <iostream>
using namespace std;

void improveMachines(int a[][4], int rows) {
    for (int i = 0; i < rows; i++) {
        int belowPlan = 0;
        for (int j = 0; j < 4; j++) {
            if (a[i][j] < 40) {
                belowPlan++;
            }
        }

        if (belowPlan >= 2) {
            for (int j = 0; j < 4; j++) {
                if (a[i][j] < 40) {
                    a[i][j] += 5;
                    if (a[i][j] > 100) {
                        a[i][j] = 100;
                    }
                }
            }
        }
    }
}

int main() {
    int machines[4][4];
    cout << "Введите выпуск 4 станков за 4 смены (0..100):" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> machines[i][j];
        }
    }

    improveMachines(machines, 4);

    cout << "Выпуск после улучшения:" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << machines[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
