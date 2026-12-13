#include <iostream>
#include <numeric>
#include <algorithm>
#include <cmath>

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



//-------------------------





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

	bool operator==(const Fraction& other) const{
		return num * other.den == other.num * den;
	}

	//std::strong_ordering operator<=>(const Fraction& other) const = default;
	std::strong_ordering operator<=>(const Fraction& other) const{
		return (num * other.den <=> other.num * den);
	}

	int operator[](const std::string& val){
		if(val == "num") return num;
		if(val == "den") return num;
		return num / den;
	}

	explicit operator double() const{
		return num / den;
	}

	operator int() const{
		return num / den;
	}
    
    friend void printFraction(const Fraction& f);
};

void printFraction(const Fraction& f) {
    std::cout << f.num << "/" << f.den << '\n';
}

class Power{
private:
	int exponent;
	public: explicit Power(int e): exponent(e){}

	int operator()(int value){
		return std::pow(value, exponent);
	}
};
int main(){
	Power square(2);
	Power cube(3);
	std::cout << square(3) << '\n';
	std::cout << cube(2) << '\n';

	Fraction num1(1,8);
	Fraction num2(2,16);

	std::cout << (num1 == num2) << '\n';

	std::strong_ordering result = num1 <=> num2;

	if(result == std::strong_ordering::equal){
		std::cout << num1 << " equals " << num2;
	}
	else if(result == std::strong_ordering::greater){
		std::cout << num1 << " greater than " << num2;
	}
	else if(result == std::strong_ordering::less){
		std::cout << num1 << " less then " << num2;
	}

	
	Fraction f1(1,3);
	Fraction f2(1,4);

	std::cout << (f1 == f2) << '\n';

	Fraction arr[] = {
		Fraction(5, 7),
		Fraction(2, 4),
		Fraction(4, 7),
		Fraction(1, 5),
		Fraction(8, 9)
	};
	std::sort(arr, arr + 5);
	for(int i = 0; i < 5; i++){
		std::cout << arr[i] << '\n';
	}
}
*/

#include <iostream>
#include <numeric>
#include <algorithm>

// 1/3 5/8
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

    Fraction operator+(const Fraction& other) const {
        int newNum = num * other.den + other.num * den;
        int newDen = den * other.den;
        return Fraction(newNum, newDen);
    }
    Fraction operator+(int right) const {
        return *this + right;
    }

    friend std::ostream& operator<<(std::ostream& os, const Fraction& f) {
        os << f.num << '/' << f.den;
        return os;
    }

    bool operator==(const Fraction& other) const {
        return (num * other.den == other.num * den);
    }
    bool operator!=(const Fraction& other) const {
        return (num * other.den != other.num * den);
    }

    //std::strong_ordering operator<=>(const Fraction& other) const = default;
    std::strong_ordering operator<=>(const Fraction& other) const { // <, >, <=, >= автоматично
        return (num * other.den <=> other.num * den);
    }

    int operator[](const std::string& val) {
        if (val == "num") return num;
        if (val == "den") return den;
        return num / den;
    }

    explicit operator double() const {
        return num / double(den);
    }

    operator int() const {
        return num / den;
    }

    friend void printFraction(const Fraction& f);
};

void printFraction(const Fraction& f) {
    std::cout << f.num << "/" << f.den << '\n';
}

class Power {
private:
    int exponent;
public:
    explicit Power(int e): exponent(e) { }

    int operator()(int value) {
        return std::pow(value, exponent);
    }
};

int main()
{
    //Power square(2);
    //Power cube(3);

    //std::cout << square(3) << '\n';
    //std::cout << cube(2) << '\n';



    //int num1 = 10;
    //int num2 = 12;
    Fraction num1(1, 3);

    std::cout << double(num1) << '\n';

    int i = num1;
    std::cout << i << '\n';


    //Fraction num2(2, 3);

    //std::cout << num1["num"] << '\n';
    //std::cout << (num1 == num2) << '\n';

    //std::strong_ordering result = num1 <=> num2;

    ////if (result == std::strong_ordering::equal) {
    //if(result == 0) {
    //    std::cout << num1 << " equals " << num2;
    //}
    ////else if (result == std::strong_ordering::greater) {
    //else if(result > 0) {
    //    std::cout << num1 << " greater then " << num2;
    //}
    ////else if (result == std::strong_ordering::less) {
    //else if(result < 0) {
    //    std::cout << num1 << " less then " << num2;
    //}


    //Fraction f1(1, 3);
    //Fraction f2(1, 4);

    //std::cout << (f1 == f2) << '\n';
    
    //int arr[] = { 10, 12, -5, 0, 11 };
    Fraction arr[] = {
        Fraction(5, 7),
        Fraction(2, 4),
        Fraction(4, 7),
        Fraction(1, 5),
        Fraction(8, 9)
    };

    std::sort(arr, arr + 5);

    for (int i = 0; i < 5; ++i) {
        std::cout << arr[i] << '\n';
    }

    //Fraction f1(3, 5);
    //Fraction f2(1, 5);
    //printFraction(f1 + 4);
}

