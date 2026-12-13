#include <iostream>
#include <numeric>

/*class Fraction {
private:
    int num; // чисельник
    int den; // знаменник

    void simplify() {
        if (den < 0) {
            num = -num;
            den = -den;
        }
        int common = std::gcd(num, den);
        num /= common;
        den /= common;
    }
public:
    Fraction(int numerator = 0, int denominator = 1) : num(numerator), den(denominator) {
        if (denominator == 0) {
            denominator = 1;
        }
        simplify();
    }

    //Fraction operator+(const Fraction& right) const {
    //    int newNum = this->num * right.den + right.num * den;
    //    int newDen = den * right.den;
    //    return Fraction(newNum, newDen);
    //}
    //Fraction operator+(int right) const {
    //    Fraction r(right);
    //    return *this + r;
    //}
    friend Fraction operator+(const Fraction& left, const Fraction& right) {
        int newNum = left.num * right.den + right.num * left.den;
        int newDen = left.den * right.den;
        return Fraction(newNum, newDen);
    }
    

    friend void printFraction(const Fraction& f);
};

Fraction operator+(int left, const Fraction& right) {
    Fraction l(left);
    return right + left;
}*/

class Fraction {
private:
    int num; // чисельник
    int den; // знаменник

    void simplify() {
        if (den < 0) {
            num = -num;
            den = -den;
        }
        int common = std::gcd(num, den);
        num /= common;
        den /= common;
    }
public:
    Fraction(int numerator, int denominator) : num(numerator), den(denominator) {
        if (denominator == 0) {
            denominator = 1;
        }
        simplify();
    }


	Fraction operator+(const Fraction& other) const{
		int newNum = num * other.den + other.num * den;
		int newDen = den * other.den;
		return Fraction(newNum, newDen);
	}

	Fraction operator+(int other) const{
		Fraction r(other,1);
		return *this + r;
	}

	friend Fraction operator+(int left, const Fraction& other){ //friend? const?
		Fraction l(left, 1);
		return l + other;
	}


	friend std::ostream& operator << (std::ostream& os, const Fraction& f){
		if(f.den == 1){
			os << 1;
		} else{
			os << f.num << '/' << f.den;
		}
		return os;
	}
	friend std::istream& operator >> (std::istream& is, Fraction& f){
		int n = 0, d = 1;
		char slash = 0;
		is >> n >> slash >> d;
		f.num = n;
		f.den = d == 0 ? 1 : d;
		f.simplify();
		return is;
	}

	Fraction& operator++(){
		num += den;
		return *this;
	}
    
    friend void printFraction(const Fraction& f);
};

void printFraction(const Fraction& f) {
    std::cout << f.num << "/" << f.den << '\n';
}
int main(){
	int number = 10;
	std::cout << number++ << '\n';
	++number = 5;
	std::cout << number << '\n';

	
	std::cout << 10 + 12 << '\n';
	std::cout << (false && false) << '\n';
	std::cout << (56.8 < 10.5) << '\n';
	Fraction f1(3,5), f2(1,5);
	printFraction(f1 + f2);
	printFraction(f1 + 4);
	printFraction(4 + f1);
}
