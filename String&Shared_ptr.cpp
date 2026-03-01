#include <iostream> 
using namespace std;

class String {
private:
	char* line;
	size_t size;
public:
	String() : line(nullptr), size(0) {}
		
	explicit String(size_t s) : size(s) {
		line = new char[size + 1];
		line[size] = '\0'; //окончание строки
		cout << "Текст из " << size << " символов: ";
		for (int i = 0; i < size; i++) {
			cin >> line[i]; //ввод 
		}
	}

	String(const String& other) : size(other.size) {
		line = new char[size + 1];
		for (int i = 0; i < size; i++) {
			line[i] = other.line[i];
		}
		line[size] = '\0'; //копирование
	}
	~String() {
		delete[] line;
	}
	void lower() { //отдельный метод для примера
		for (int i = 0; i < size; i++) {
			if (65 <= int(line[i]) && int(line[i]) <= 90) { //ASCII проверка на капс
				line[i] = int(line[i] + 32);
			}
		}
	}
	void print() {
		for (int i = 0; i < size; i++) {
			cout << line[i];
		}
	}
};
template <typename T> // ---> к классу ( любой тип )
class Shared_ptr {
private:
	T* ptr;
	int* count;
public:
	// explicit проверка корректности типа 
	explicit Shared_ptr(T* p = nullptr) : ptr(p) , count(nullptr) { 
		if (ptr) {
			count = new int(1);
		}
	}
	// если создаётся новый указатель добавляем к счётчику ++
	Shared_ptr(const Shared_ptr& other) : ptr(other.ptr), count(other.count){
		if (count) {
			(*count)++;
		}
	}
	//Для удаления старого объекта при присвоение его новому / старому 
	//счётчики: (1;1) a = b - счётчики: (2;2), при a = 10, b = 20 => b = 10  а 20 - удалено,  - после копирования ( присваения )  
	Shared_ptr& operator=(const Shared_ptr& other){
		if (this != &other) { //если this (a) != b по значению типа => удаляется старое значение а значение копирования добавляется
			if (count) {
				(*count)--;
				if (*count == 0) {
					delete count;
					delete ptr;
				}
			}
		}
		ptr = other.ptr;
		count = other.count;

		if (count) {
			(*count)++;
		}
		return *this; //возвращаем ссылку на текущий объект
	}
	~Shared_ptr() {
		if (count) {
			(*count)--;
			if (*count == 0) {
				delete count;
				delete ptr; // если последний владелец указателя - удаляется сам указатель и количество ( тк = 0 )
			}
		}
	}
	int getCount() {
		return count;
	}
	T* operator->() const{ // адрес
		return ptr;
	}
	T& operator*() const { // получение значения
		return *ptr;
	}
};
int main() {
	setlocale(LC_ALL, "RU");
	Shared_ptr<int>a(new int (10));
	cout << "Адресс: " << &a << endl;
	cout << "Число: " << *a << endl;
	cout << "Адресс умного указателя: " << &(*a) << endl; //a.operator->() / &(a.operator*())
	cout << "----------------------------------" << endl;
	size_t s = 5; // строка с указанием размера при большом тексте обрез до size_t
	String b(s);
	b.lower();
	b.print();
}
