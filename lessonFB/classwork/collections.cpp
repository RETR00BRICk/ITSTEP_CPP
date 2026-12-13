#include <iostream>
#include <vector>
#include <array>
#include <list>
#include <forward_list>
#include <stack>
#include <queue>

int main()
{
	std::queue<std::string> printQueue;
	printQueue.push("Document1.pdf");
	printQueue.push("picture.png");
	printQueue.push("Report.docx");
	while(!printQueue.empty()){
		std::cout << "Printing " << printQueue.front() << '\n';
		printQueue.pop();
	}
	std::cout << "All files printed!" << '\n';
	std::stack<int> myStack;
	myStack.push(10);
	//std::cout << myStack[0]; ERROR
	std::cout << myStack.top() << '\n';
	myStack.push(-9);
	std::cout << myStack.top() << '\n';
	myStack.pop();
	std::cout << myStack.top() << '\n';
	
    //std::forward_list<int> fl = { 10, 14, 54 };
    std::list<int> l = { 10, 13, 65, 10, 145, -8 };

    ////std::cout << l[10] << '\n';

    //std::cout << l.front() << '\n';
    //std::cout << l.back() << '\n';

    l.remove(10);

    //auto iterator = l.begin();
    //std::advance(iterator, 2);
    //std::cout << "----" << * iterator << '\n';
    //for (int numbers : l) {
    //    std::cout << numbers << '\n';
    //}

    //std::cout << l. << '\n';

    //const int SIZE = 2;
    //int arr[] = { 10 , 12 };

    //std::array<int, 2> arr = { 10, 12 };
    //arr.pusk_back(10);

    //std::vector<int> vect = { 10, 14, 56 };

    //std::cout << vect.size() << '\n';
    //std::cout << vect.capacity() << '\n';

    //vect.push_back(15);

    //std::cout << vect.size() << '\n';
    //std::cout << vect.capacity() << '\n';
    //vect.reserve(10);
    //std::cout << vect.capacity() << '\n';
    ////std::cout << vect[10] << '\n';
    ////std::cout << vect.at(10) << '\n';
    //vect[3] = 2;

    //std::cout << "--------\n";
    //for (size_t i = 0; i < vect.size(); ++i) {
    //    std::cout << vect[i] << '\n';
    //}
    //vect.erase(vect.begin(), vect.end());
    //std::cout << "--------\n";
    //for (int i = 0; i < vect.size(); ++i) {
    //    std::cout << vect[i] << '\n';
    //}
}
