#pragma once

class String{
private:
	char* data;
public:
	String();
	String(const char* str);
	String(const String& other);
	
	bool IsEmpty();
	const char* GetCStr();
	int GetLen();
	void Reverse();
};
