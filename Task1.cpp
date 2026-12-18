#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Введите количество смен: ";
    cin >> n;

    int belowPlan = 0;
    int totalShortage = 0;
    int biggestShortage = 0;
    int worstShift = -1;

    cout << "Введите выпуск деталей за каждую смену (0..100):" << endl;
    for (int i = 0; i < n; i++) {
        int production;
        cin >> production;
        if (production < 40) {
            int shortage = 40 - production;
            belowPlan++;
            totalShortage += shortage;
            if (shortage > biggestShortage) {
                biggestShortage = shortage;
                worstShift = i;
            }
        }
    }

    cout << "Смен ниже плана: " << belowPlan << endl;
    cout << "Общий недовыпуск: " << totalShortage << endl;
    cout << "Индекс смены с наибольшим недовыпуском: " << worstShift;
    return 0;
}
