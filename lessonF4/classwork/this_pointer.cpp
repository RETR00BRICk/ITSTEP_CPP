#include <iostream>

enum HAMSTER_COLOR{
	BROWN, WHITE, MIXED
};

class Hamster{
private:
	char* name;
	const HAMSTER_COLOR color = BROWN; //or in the initialization list
public:
	Hamster(const char* n, HAMSTER_COLOR c)/* : color(c)*/ {
		//color = WHITE; !!!!CONST ERROR!!!
		if(n != nullptr){
			name = new char[strlen(n) + 1];
			strcpy_s(name, strlen(n) + 1, n);
		}
	}
	~Hamster(){
		if(name != nullptr) delete[] name;
	}
	void printHamster() const{ //константний метод
		std::cout << "Name: " << this->name << "\nColor: ";
		switch(this->color){
			case BROWN: std::cout << "brown\n"; break;
			case WHITE: std::cout << "white\n"; break;
			case MIXED: std::cout << "mixed\n"; break;
			default: std::cout << "unknown\n"; break;
		}
	}

	//void setThis(Hamster& hamster){
		//this = &hamster;                ERROR
	//}

	void setName(const char* newName){
		if(name != nullptr) delete[] name;
		if(newName != nullptr){
			name = new char[strlen(newName) + 1];
			strcpy(name, newName);
		}else{
			name = nullptr;
		}
	}

	//void setColor(HAMSTER_COLOR newColor){
	//	color = newColor;
	//}
	const char* getName() const{ ///!! CONST BEFORE CHAR*
		return name;
	}
	HAMSTER_COLOR getColor() const{
		return color;
	}
};

int main(){
	Hamster h1("Ham", BROWN);
	Hamster h2("John", MIXED);
	const Hamster hConst("Anton", WHITE);

	hConst.printHamster();

	h1.printHamster();
}
