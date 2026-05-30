#include <iostream>
#include <cstring>
#include <string>

/*bool - тип данных который хранит два значение
(true=1 and false=0)*/
using namespace std;
int main() {
    cout << "Hello\n";
    /*bool isSunny = true;
    bool isRaining = false;
    cout <<isSunny<<endl;
    cout <<isRaining<<endl;
       return 0;
       Синтаксис
       sizeof(тип/переменная)
       оператор который показывает сколько памяти занмает тип или переменная*/
       /*int a = 7;
       float b = 3.14f;
       double c = 3.233456;
       char d = 'A';
       bool e = true;
       cout <<"Размер Int:"<< sizeof(a)<<endl;
       cout <<"Размер float:"<< sizeof(b)<<endl;
       cout <<"Размер double:"<< sizeof(c)<<endl;
       cout <<"Размер char:"<< sizeof(d)<<endl;
       cout <<"Размер bool:"<< sizeof(e)<<endl;*/
       /* c++
       Строка это текст("fwfs", "1234")
       string современ, можно склеивать,резать,искать
       char[] старый, массив символов/нужно следить за размерами*/
       /*string a = "ags";
       string b =  "fgh";
       /*Склеивание Строк
       a+b
       a+= "Hello"*/
       /*string c = a+b;
       cout<<c<<endl;
       a+="Hello";
       cout<<a<<endl;*/
       /*Вырезаем строки substr
       Индексация всегда начинается с нуля
       substr(i,n) возращаем n символов, начиная с позиции i
       substr(откуда,сколько)
       substr(i) от i до конца строки*/
       /*string w = "Programming";
       cout <<w.substr(0,6)<<endl;
       cout <<w.substr(6,3)<<endl;
       cout <<w.substr(6)<<endl;*/
       /* Найти подстроко(слово) find
       string z = "Hello world";
       //ищем подстроку
       size_t pos = z.find("world");
       cout<<pos<<endl;*/
       /*ввод строки
       cin>> читает до пробела
       getlin читает всю строку*/
       /*string name;
       /*cin>>name;
       cout<<name;
       getline(cin,name);
       cout<<name;*/
       /*string a;
       string b;
       getline(cin,a);
       getline(cin,b);
       cout <<a+b<<endl;*/
       /*string a;
       cout <<"введите предложение:"<<endl;
       getline(cin,a);
       cout <<a.substr(0,5)<<endl;*/


}