#include <iostream>
#include "array.h"
/*template<typename T>
T sum(T a, T b) {
 return a + b;
}

//int sum(int a, int b);
//double sum(double a, double b);
//bool sum(bool a, bool b);

//class Fraction {};

//Fraction sum(Fraction a, Fraction b) {
// return a + b;
//}

template<typename T>
class Box {
private:
 T data;
public:
 Box(T data) : data(data) {}

 T getData() { return data; }
 void setData(T value) { data = value; }
};

template <typename T, typename U>
class Pair {
private:
 T first;
 U second;
public:
 //Pair(char first, char second) {}
 Pair(T first, U second) : first(first), second(second) {}
 T getFirst() {
  return first;
 }
 U getSecond() {
  return second;
 }
 void setFirst(T newVal) { first = newVal; }
 void setSecond(U newVal) { second = newVal; }
};

//class Pair_CharChar {
//private:
// char first;
// char second;
//}

int main()
{
 Pair<int, double> intDoublePair(10, 45.67);
 std::cout << intDoublePair.getFirst() << '\n';

 Pair<int, char> doubleChar(10, 'i');


 //Box<int> intBox(10);

 //std::cout << intBox.getData() << '\n';

 //Box<double> doubleBox(56.78);
 //Box<char> charBox('h');

 //std::cout << sum(10, 12) << '\n';
 //std::cout << sum(10.5, 15.7) << '\n';
 //std::cout << sum(true, false) << '\n';
 //sum(Fraction(), Fraction());
}
 */

int main(){
	Array<int> ints(0);
	ints.pushBack(10);
	ints.pushBack(15);

	ints.print();
	std::cout << '\n';

	ints.popBack();
	ints.print();
}
