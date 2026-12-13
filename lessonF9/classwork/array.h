#pragma once
#include <iostream>

template<typename T>
class Array {
private:
	int size;
	T* arr;
	int capacity;
public:
	explicit Array(int s);
	Array(const Array& other);
	Array& operator=(const Array& other);
	Array(Array&& other) noexcept;
	Array& operator=(Array&& other) noexcept;

	~Array();

	T operator[](int index) const;
	T& operator[](int index);

	void reserve(int newCapacity);

	void pushBack(T value);
	void popBack();


	int getSize() const { return size; }
	int getCapacity() const { return capacity; }
	void print() const;
};

///
template<typename T>
Array<T>::Array(int cap) : size(0), capacity(cap)
{
  arr = new T[capacity];
}

template<typename T>
Array<T>::Array(const Array& other)
 : size(other.size), capacity(other.capacity)
{
 arr = new T[capacity];
 for (int i = 0; i < size; ++i) {
  arr[i] = other.arr[i];
 }
}

template<typename T>
Array<T>& Array<T>::operator=(const Array<T>& other)
{
 if (this == &other) return *this;

 if (arr != nullptr) delete[] arr;

 size = other.size;
 capacity = other.capacity;

 arr = new T[capacity];
 for (int i = 0; i < size; ++i) {
  arr[i] = other.arr[i];
 }

 return *this;
}

template<typename T>
Array<T>::Array(Array&& other) noexcept
 : size(other.size), arr(other.arr), capacity(other.capacity)
{
 other.size = 0;
 other.capacity = 0;
 other.arr = nullptr;
}

template<typename T>
Array<T>& Array<T>::operator=(Array<T>&& other) noexcept
{
 if (this == &other) return *this;

 if (arr != nullptr) delete[] arr;

 size = other.size;
 arr = other.arr;
 capacity = other.capacity;

 other.size = 0;
 other.capacity = 0;
 other.arr = nullptr;

 return *this;
}
///

template<typename T>
void Array<T>::reserve(int newCapacity){
	if(newCapacity <= capacity) return;
	T* newArray = new T[newCapacity];
	for(int i = 0; i < size; i ++){
		newArray[i] = arr[i];
	}
	delete[] arr;
	arr = newArray;
	capacity = newCapacity;
}
template<typename T>
Array<T>::~Array()
{
	if(arr != nullptr) delete[] arr;
}

template<typename T>
T Array<T>::operator[](int index) const
{
	return arr[index];
}

template<typename T>
T& Array<T>::operator[](int index)
{
	return arr[index];
}

template<typename T>
void Array<T>::pushBack(T value)
{
	/*T* temp = new T[size + 1];
	
	for(int i = 0; i < size; i++){
		temp[i] = arr[i];
	}
		temp[size] = value;		
	temp[size] = value;

	delete[] arr;
	arr = temp;
	size++;*/

	if(size == capacity){
		int newCap = (capacity ==0 ? 10 : capacity * 2);
		reserve(newCap);
	}
	arr[size] = value;
	size++;
}

template<typename T>
void Array<T>::popBack()
{
	if(size == 0) return;

	T* temp = nullptr;

	if(size > 1){
		temp = new T[size - 1];

		for(int i = 0; i < size-1; i ++){
			temp[i] = arr[i];
		}
	}

	delete[] arr;
	arr = temp;
	size --;
}

template<typename T>
inline void Array<T>::print() const
{
	std::cout << "{ ";
	for(int i = 0; i < size; i++){
		std::cout << arr[i] << ' ';
	}
	std::cout << '}';
}
 
