#include <iostream>
#include <vector>
#include <functional>
#include <cassert>
#include <cstdlib>

using namespace std;

template <typename T>
vector<T> vec_fill(T elem){
    vector<T> vec;
    for (int i = 0; i < 10; i++){
        vec.push_back(elem);
    }
    return vec;
}
template<typename T>
T until(T elem,function<T(T)> func, function<bool(T)> predicate){
    while(!predicate(elem)){
        elem=func(elem);
    }
    return elem;
};

template<typename T>
void order(T&a, T&b,T&c){
    if (c>b){
        swap(c,b);
    }
    if (b>a){
        swap(b,a);
    }
    if (c>b){
        swap(c,b);
    }
}
int main(){

    assert(vec_fill(5) == vector<int>(10, 5));
    assert(vec_fill('A') == vector<char>(10, 'A'));
    assert(vec_fill(string("hello")) == vector<string>(10, "hello"));

    cout << "Vec_Fill Tests Passed" << endl;

    auto double_number = [](int n) {return 2*n;};
    auto triple_number = [](int n) {return 3*n;};
    auto square_number = [](int n) {return n*n;};
    auto increment = [](int n) {return n+1;};
    auto decrement = [](int n) {return n-1;};

    auto greater_than_100 = [](int n){return n > 100;};
    auto is_positive = [](int n){return n>0;};
    auto is_negative = [](int n){return n<0;};
    
    assert(until(1,function<int(int)>(double_number),function<bool(int)>(greater_than_100))==128);
    assert(until(10,function<int(int)>(triple_number),function<bool(int)>(greater_than_100))==270);
    assert(until(2,function<int(int)>(square_number),function<bool(int)>(greater_than_100))==256);
    assert(until(-10,function<int(int)>(increment),function<bool(int)>(is_positive))==1);
    assert(until(10,function<int(int)>(decrement),function<bool(int)>(is_negative))==-1);

    cout << "Until Tests Passed" << endl;

    int a = 3, b = 1, c = 2;
    order(a, b, c);
    assert(a == 3 && b == 2 && c == 1);

    double a = 1.5; double b = 2.75; double c = 3.3;
    order(a, b, c);
    assert(a == 3.3 && b == 2.75 && c == 1.5);

    a = 5; b = 5; c = 2;
    order(a, b, c);
    assert(a == 5 && b == 5 && c == 2);
    cout << "Order Tests Passed" << endl;
}
