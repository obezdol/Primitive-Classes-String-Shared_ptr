#include <bits/stdc++.h>
using namespace std;


template <typename T>
class Vector{
private:
   T* arr;
   size_t size;
public:
      Vector(int s = 0) : size(s){
          arr = new T[size];
          for (int i = 0; i < size; ++i){
              cin >> arr[i];
              if(typeid(arr).name() != typeid(arr[i]).name()) {
                  throw logic_error("Неверный тип");
              }
          }
      }
      Vector(const Vector& other) : size(other.size){
          arr = new T[size];
          for(int i = 0; i < size; i++){
              arr[i] = other.arr[i];
          }
      }
      ~Vector(){
          if (size == 0){
              delete[] arr;
          }
      }
      void print(){
          for(int i = 0; i < size; i++){
              cout << arr[i] << ' ';
          }
      }
};
int main(){
    Vector<int> A(2);
    Vector<char> B(2);
    
    A.print();
    A = B;
    A.print();
}
