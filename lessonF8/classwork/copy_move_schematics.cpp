#include "IntArr.h"
#include <iostream>

void printArr(IntArray arr){
	for(size_t i = 0; i < arr.getSize(); i++){
		std::cout << arr[i] << ' ';
	}
}

IntArray createFilledArray(size_t size){ //2x operations? Returning link won't fix?
	IntArray temp(size);
	for(size_t i = 0; i < temp.getSize(); i++){
		temp[i] = i;
	}
	return temp;
}

int main(){
	IntArray arr = createFilledArray(3);

	IntArray arr2 = arr;
	printArr(arr);
	std::cout << "-------\n";
	printArr(arr2);
	/*IntArray arr(5);
	IntArray arr2(6);
	for(size_t i = 0; i < arr.getSize(); i++){
		arr[i] = i + 1;
	}
	printArr(arr);

	arr2 = arr;
	printArr(arr2);*/
}
