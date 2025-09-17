#pragma once
class MyString
{
	char* str;
	int length;
public:
	MyString();
	MyString(int size);
	MyString(const char* s);
	MyString(const MyString& obj);
	~MyString();
	void Print();
	void Input(const char* s);
	/*void MyStrcpy(MyString& obj);*/// копирование строк
	bool MyStrStr(const char* st);// поиск подстроки в строке
	//int  MyChr(char c); // поиск символа в строке(индекс найденного символа, либо -1)
	//int MyStrLen();// возвращает длину строки
	//void MyStrCat(MyString& b); // объединение строк
	//void MyDelChr(char c); // удаляет указанный символ 
	//int MyStrCmp(MyString& b); // сравнение строк 
};

