// практика.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;
/*void s() {
    cout << "Игра началась" << endl;
}
void su(int a, int b) {
    cout << "Сумма всего проданого кофе: " << a * b << " рублей"<< endl;
}*/






int main()
{
    /*setlocale(LC_ALL, "Russian");
    su(8, 15);
    int a[5] = {1,56,7,3,7};
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += a[i];

    }
    cout << "среднее число заработаных очков; " << sum / 5;*/
    int a[4][4] = {1,1,1,0, 1,0,0,0, 0,1,1,0,  1,1,1,1};
    int str = 0;
    int stolb = 0;
    for (int i = 0; i < 4; i++) {
        int count = 0;
        for (int j = 0; j < 4; j++) {
            if (a[i][j] == 1)
                count++;
        }
        if (count > stolb) {
            stolb = count;
            str = i;
        }
        
    }
    cout << str << endl;
    return 0;
    //таблица 3 на 3 если есть число 7 то дверь открывается 
    //создать функцию котороя проверит наличие 7если есть число вернуть тру если не фолс
    int a[3][3] = { 3,4,5, 6,2,7, 8,9,2 };
    int str = 0;
    int stolb = 0;
    
}


