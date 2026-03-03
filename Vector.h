template <typename T>
class Vector {
private:
    T* arr;
    size_t size;
public:
    Vector(int s = 0) : size(s) {
        arr = new T[size]();
        for (int i = 0; i < size; ++i) {
            cin >> arr[i];
        }
    }
    Vector(const Vector& other) : size(other.size) {
        if (typeid(arr).name() != typeid(other.arr).name()) {
            throw logic_error("Неверный тип копирования");
        }
        arr = new T[size];
        
        for (int i = 0; i < size; i++) {
            arr[i] = other.arr[i];
        }
    }
    Vector& operator=(const Vector& other) {
        if (this != &other) {
            delete[] arr;     
            size = other.size;
            arr = new T[size];
            for (int i = 0; i < size; i++) {
                arr[i] = other.arr[i];
            }
        }
        return *this;
    }
    T* operator->(){
        return arr;
    }
    T& operator*(){
        return *arr;
    }
    const T& operator*() const {
        return *arr;
    }
    ~Vector() {
        delete[] arr;
    }
    void print() {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << ' ';
        }
    }
};