#include "IntArr.h"
#include <cstddef>
IntArray::IntArray() : size(0), data(nullptr)
{
}

IntArray::IntArray(size_t size) : size(size), data(nullptr)
{
	if(size != 0){
		data = new int[size];
		for(size_t i = 0; i < size; i++){
			data[i] = 0;
		}
	}
}

IntArray::~IntArray()
{
	if (data != nullptr) delete[] data;
}
IntArray::IntArray(const IntArray& other) : size(other.size), data(nullptr){
	size = other.size;
	data = nullptr;
	if(size != 0){
		data = new int[size];
		for(size_t i = 0; i < size; i++){
			data[i] = other.data[i];
		}
	}
}

IntArray& IntArray::operator=(const IntArray& other){
	if(this == &other) return *this; //?

	if(data != nullptr) delete[] data;
	size = other.size;
	data = nullptr;
	if(size > 0){
		data = new int[size];
		for(size_t i = 0; i < size; i++){
			data[i] = other.data[i];
		}
	}
	return *this;
}

IntArray::IntArray(IntArray&& other) noexcept : size(other.size), data(other.data){
	other.data = nullptr;
	other.size = 0;
}

IntArray& IntArray::operator=(IntArray&& other) noexcept{
	if(this == &other) return *this;

	if(data != nullptr) delete[] data;
	size = other.size;
	data = other.data;
	other.data = nullptr;
	other.size = 0;
	return *this;
}

int& IntArray::operator[](size_t index)
{
	//if(index < 0 || index >= size){
	//	return;
	//}
	return data[index];
}

const int& IntArray::operator[](size_t index) const
{
	return data[index];
}

size_t IntArray::getSize() const
{
	return size;
}
 
