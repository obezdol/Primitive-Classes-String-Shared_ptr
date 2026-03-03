template <typename T> // ---> к классу ( любой тип )
class Shared_ptr {
private:
	T* ptr;
	int* count;
public:
	// explicit проверка корректности типа 
	explicit Shared_ptr(T* p = nullptr) : ptr(p), count(nullptr) {
		if (ptr) {
			count = new int(1);
		}
	}
	// если создаётся новый указатель добавляем к счётчику ++
	Shared_ptr(const Shared_ptr& other) : ptr(other.ptr), count(other.count) {
		if (count) {
			(*count)++;
		}
	}
	//Для удаления старого объекта при присвоение его новому / старому 
	//счётчики: (1;1) a = b - счётчики: (2;2), при a = 10, b = 20 => b = 10  а 20 - удалено,  - после копирования ( присваения )  
	Shared_ptr& operator=(const Shared_ptr& other) {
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
	T* operator->() const { // адрес
		return ptr;
	}
	T& operator*() const { // получение значения
		return *ptr;
	}
};