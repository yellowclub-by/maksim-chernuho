// lesson 6.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;
void sayHello() {
	cout << "hello" << endl;
}
	int sumNum(int a, int b) {
		return a + b;
	}
	void age(int a) {
		cout << "Ваш возраст: " << age << endl;
	}
	void razn(int z, int b) {
		cout << "разность чисел = " << z - b << endl;
	}
	void S(int g, int h) {
		cout << "Площадь пряумогольника с длинной " << g<<" " << "и шириной " << h<<" " << "равна= " << g * h << endl;
	}
	void kvadrat(int k) {
		cout << "Квадрат числа равен: " << k*k << endl;
	}
	void ingr(string l,int x,string c) {
		cout << "Ингредиент: " << l << ", количество " << x << c << endl;
	}
	void trey(int v, int m, int n) {
		if (v == m && m == n) {
			cout << "Треугольник равностороний" << endl;

		}
		else if ((v == m) || (v == n) || (m == n)) {
			cout << "Треугольник равнобедренный" << endl;

		}
		else if ((v != m) || (v != n) || (m != n)) {
			cout << "Треугольник имеет все стороны разные" << endl;

		}
		else if (v+m <=n || v+n <= m) {
			cout << "Не треугольник" << endl;

		}
	}


int main() { 


	setlocale(LC_ALL, "Russian");
		
		age(14);
		razn(4, 2);
		razn(10, 5);
		S(4, 5);
		S(6, 8);
		kvadrat(2);
		kvadrat(11);
		ingr("яйца", 4, "шт.");
		ingr("мука", 6, "шт.");
		ingr("яблоки", 3, "шт.");
		ingr("сахар", 4, "шт.");
		trey(2, 2, 2);
		trey(2, 2, 3);
		trey(2, 3, 4);
		trey(2, 2, 5);
	/*массив это набор элементов одного типа расположенных в памяти подряд
	определение массива
	тип переменной название массива [длина массива]
	int a [5]; массив с неопредел числами
	устанавливаем значение
	недопускается присвоение*/
	//int a[5] = { 1,2,3,4,5 };
	//int num1 [ ] = { 1,2,3 };
	//int num2 [ ] = num1;
	//int num[10];//рандом числа
	//int num2[5] = {1,2 };//нули
	//int num3[5] = { };//нули
	//cout << num2[1];
	//cout << num2[2];
	//cout << num2[3];
	//константные массивы нельзя изменить
	//const int num[4] = { 1,2,3,4 };
	//num[1] = 23;//ошибка
	/*int num[5] = {1,2,3,4,5};
	for (int i = 0; i < 5; i++) {


	}
	int num2 = sizeof(num[5]);
	cout << num2;*/
	/*int a[5];
	int b = 0;
	for (int i = 0; i < 5; i++) {
		cin >> a[i];
		if (a[i] > b) b = a[i];
		{
			cout << "Самое большое число: " << b<< endl;
		}




	}*/
	/*int a[5];
	for (int i = 0; i < 5; i++) {
		cin >> a[i];
	}
		int b = a[0];
		for (int i = 0; i < 5; i++) {
		if (b = a[i])
		}
		cout << "Самое большое число: " << b << endl;*/
		//можно перезаписывать элементы массива

		//int numbers[4] = { 1,2,3,4 };
		//int first = numbers[0];
		//cout << first << endl;
		//numbers[0] = 34;
		//cout << numbers[0] << endl;
		//линейный поиск это когда мы ищем нужное число,проверяя каждое каждое число по очереди пока нейдем нужное
		/*int x;
		int a[5];
		cin >> x;

		bool found = false;
		for (int i = 0; i < 5; i++) {
			cin >> a[i];
		}
		for (int i = 0; i < 5; i++) {
			if (a[i] == x) {
				cout << "Нашелся на позиции " << i;
				found = true;
				break;
			}
		}
		if (!found)cout << "Не найден";*/
		//сортировка пузырьком это когда мы много раз пробегаем по массиву и меняем местами соседнии числа, пока они не станут от меньшего к большему
		/*int a[5];
		for (int i = 0; i < 5; i++) cin >> a[i];
		int n = 5;
		for (int i = 0; i < n - 1; i++)  {
			for (int j = 0; j < n - 1-i; j++) {
				if (a[j] > a[j + 1]) {

					int tmp = a[j];
					a[j] = a[j + 1];
					a[j + 1] = tmp;

			}

			}
			cout<<"\n";
			for (i = 0; i < n; i++) {
		cout<< a[i]<<"\n";
			}

		}*/
	/*int a[5];
	int b;
	for (int i = 0; i < 5; i++) cin >> a[i];
	int n = 5;
	for (int i = 0; i < 5/2; i++) {
		b = a[n - 1-i];//5
		a[n - 1-i] = a[i];//a[4]=a[i]
		a[i] = b;
		
		
	}
	cout << "\n";
for (int i = 0; i < n; i++) {
			cout << a[i] << "\n";
		

		}*/
//int a[8] = { 10, 9, 8, 8, 9, 10, 9, 8, };
//cout << "Длина 8: " << endl;
//double n = 0;   
//for (int i = 0; i < 8; i++) if ()
//двумерные массивы 
//А [4] [5] 1.номер строки 2.номер столбца
//объявление двумерного массива int A[n][j];
//int a[4][3];
//for (int i = 0; i < 4; i++) {
//	for (int j = 0; j < 3; j++) {
//		cin >> a[i][j];
//cout << a;
//	}
//
//}
//int a[6][7];
//for (int i = 0; i < 6; i++) {
//	for (int j = 0; j < 7; j++) {
//		cin >> a[i][j];
//		a[i][j] = i * j;
//		cout << a[i][j]<<endl;
//	}
//}
//int n, m;
//int s = 0;
//int b = 0;
//cin >> n >> m;
//int a[100][100];
//for (int i = 0; i < n; i++) {
//	for (int j = 0; j < m; j++)
//	{
//		
//
//	}
//}
//for (int i = 0; i < n; i++) {
//	for (int j = 0; j < m; j++) {
//		cout << a[i][j] << " ";
//	}
//	cout << endl;
//}
//	for (int i = 0; i < n; i++) {
//		for (int j = 0; j < m; j++){
//			s += a[i][j];
//			
//		}
//	}
//cout << s;
//for (int i = 0; i < n; i++) {
//	for (int j = 0; j < m; j++) {
//		for (int i = 0; i < 5; i++) {
//			cin >> a[i][j];
//			if (a[i][j] > b) b = a[i][j];
//			{
//				cout << "Самое большое число: " << b << endl;
//			}
//
//
//
//
//		}
//
//		}
//	}
//sayHello();
return 0;
//int result = sumNum(3, 5);
//cout << result << endl;
//функция это отдельнвй блок кода выполняет одну задачу
//функции нужны для того что бы не писать один кусок кода много раз
//тип возврата имя функции(параметры)
//прототип сообщает о функции
//вызов запускает функцию
//определение содержит код


}


