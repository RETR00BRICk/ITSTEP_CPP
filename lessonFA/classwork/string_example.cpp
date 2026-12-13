#include <iostream>
#include <string>
#include <format>

int main(){
	std::string name = "Антон";
	std::cout << name << '\n';
	/*
	std::string name = "Anton";
	int age = 43;
	std::string formatted = std::format("Name: {}, Age: {}", name, age);
	std::cout << formatted << '\n';
	int age;
	std::cin >> age;
	//std::cin.ignore();
	std::string name = "def";
	std::getline(std::cin, name);
	std::cout << name;
	
	std::string intStr = "1234";
	int iNumber = stoi(intStr);
	std::cout << iNumber << '\n';

	std::string doubleStr = "1234.56";
	double dNumber = stod(doubleStr);

	std::string str1 = std::to_string(1000);
	std::string str2 = std::to_string(13.44);
	*/
	//std::string myStr = "Hello World! I love C++";
	

	//size_t result = myStr.find("World");
	//myStr.erase(7,5);
	//myStr.replace(7,5, "ITStep");
	//auto index = myStr.find(" C++");
	//myStr.insert(index, "Javascript and");
	//std::cout << myStr << '\n';
	//if(result != std::string::npos){
	//	//std::cout << result << '\n';
	//	std::string world = myStr.substr(result, 5);
	//	std::cout << world;
	//}else{
	//	std::cout << "not found in str\n";
	//}
	
	/*std::cout << myStr << '\n';
	std::cout << myStr[5] << '\n';
	myStr[0] = 'U';
	std::cout << myStr << '\n';

	//myStr = myStr + " Goodbye!";
	myStr += " Goodbye!"; //=+ ??
	std::cout << myStr << '\n';
	std::cout << myStr.length() << ' ' << myStr.size() << '\n'; //same thing
	std::cout << myStr.capacity() << '\n';

	myStr = ""; // <-- "\0"

	if (myStr.empty()){
		std::cout << "Str is empty" << '\n';
	}
	std::string str1 = "apple";
	std::string str2 = "APPLE";
	auto result = str1 <=> str2;
	if(result > 0){
		std::cout << str1 << " greater than " << str2 << '\n';
	}
	else if(result < 0){
		std::cout << str1 << " less than " << str2 << '\n';
	}
	else{
		std::cout << str1 << " is equal to " << str2 << '\n';
	}*/
}
