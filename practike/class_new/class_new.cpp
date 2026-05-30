#include <iostream>
#include <vector>
#include <string>
using namespace std;
class user {



private:
	int login = 123456789;
	int age;


public:
	void dis() {
cout << "Введите возраст: " << endl;
		cin >> age;
cout << "Введите логин: " << endl;
		cin >> login;
	}
	void SetAge(int value) {
		
		
		if (age <= 0 && age >= 120) {
			cout << "Возраст неккоректен!" << endl;
		}
		else {
			age = value;
			cout << "Супер ! возраст задан! " << age << endl;
		}
	}
	void SetLogin(int password) {
		
	if (login != 1234567890) {
		cout << "Пароль неверный!" << endl;
	}
	else {
		cout << "Круто! можете играть" << endl;
	}
}
	


		
};



class human {
private:
	int age;
public:
	
	string name;
	void printInfo() {
		cout << "Возраст" << " " << age << endl;
		cout << "Имя" << " " << name << endl;
	}




};


int main() {
	setlocale(LC_ALL, "Russian");

	/*human SecondPers; //-экзампляр класса
	human firstPers;
	firstPers.age = 16;
	firstPers.name = "Максим";
	
	SecondPers.age = 20;
	SecondPers.name = "Лиза";


	firstPers.printInfo();
	SecondPers.printInfo();*/
	user numberLogin;
	numberLogin.dis();
	return 0;
	

	//class - это шаблон который хранит в себе данные.пользовательский тип данных
	//public - общедоступный из любой точки программы
	//private - в рамках класса
	/*нужно создать класс юзер который хранит логгин и возраст требование возхраст не 
	может быиь меньше 0  и больше 120 и мы не можем менять логин из вне и если возраст некоректен то он не меняется*/
}

