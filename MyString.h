#pragma once
class MyString
{
		char* str;
		int length;
	public:
		MyString();
		MyString(int size);
		MyString(const char* s);
		~MyString();
		
		void Print();
		void input();
		bool MyStrStr(const char* str);
};

