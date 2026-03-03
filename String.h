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