// lesson 7.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
using namespace std;
void age(int a){
    cout <<"Ваш возраст: " << age << endl;
}
void razn(int z, int b) {
    cout << "разность чисел = " << z - b << endl;
}
void hi(int a) {
    if (a == 5) {
    
        return;
    }
    cout << "Число " << a << endl;
    hi(a+ 1);
}
void g(int a) {
    if (a == 0) {
        return;
    }
    cout << a << endl;
    g(a - 1);
    cout << a << endl;
} 
int fact(int a) {
    if (a == 0 || a==1) {
        return 1;
    }
    
    return a*fact(a - 1);
    
}


int main()
{
    setlocale(LC_ALL, "Russian");
    
    cout << fact(5);



    //g(3);
   // hi(0);
    /*age(14);
    return 0;
    razn(4, 2);
    razn(10, 5);
    setlocale(LC_ALL, "Russian");*/
    //функция это отдельнвй блок кода выполняет одну задачу
    //функции нужны для того что бы не писать один кусок кода много раз
    //тип возврата имя функции(параметры)
    //параметры - это то что указывается при объевление функции
	//аргументы - это то что передается при объявлении функции
    /*void sayHello(string name) {
        cout << "Привет" << name << endl;
        int main() {
            sayHello("Леша")
        }
    }*/
    /*функция с несколькими парметрами
        void sum(int a, int b) {
        cout << a + b << endl;
    }
        int main() {
            sum(3, 4);
            sum(10, 20);
        }*/
    ///*ф-ция с параметрами по умолчанию
    //    тип имя_функции(тип параметр1 = значение1) {
    //    string name = "Гость "
    //    тело функции*/

    //}
    /*return
    1)возращает значение функции
    2)завершает выполненение функции
    3)после команда не выполняется*/
    /*int max(int a, int b){
        if (a > b) {
            return a;
        }
        return b;
    }*/

    
}
