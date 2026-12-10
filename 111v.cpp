#include <iostream>
using namespace std;
int main(){
    int ch = 0;
    int n = 0;
    cout << "Введите число:";
    if(!(cin >> ch)){
        cout << "Ошибка ввода данных";
        return 0;
    }
    
    cout << "Введите степень:";
    if(!(cin >> n)){
        cout << "Ошибка ввода данных";
        return 0;
    }

    double res = 1;
    if (ch == 0 && n < 0) {
    cout << "Нельзя";
    } 
    else {
    if (n > 0) {
        for (int i = 0; i < n; i++) {
            res = res * ch;
        }
    } else if (n < 0) {
        for (int i = 0; i < -n; i++) {
            res = res / ch;
        }
    }

    cout << res;
}

return 0;
}