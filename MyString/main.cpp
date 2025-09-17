#include <iostream>
#include "MyString.h"
using namespace std;

int main()
{
	MyString obj("Hello world");
	obj.Print();

	cout << obj.MyStrStr("Hello") << endl;

	MyString obj2;
	obj2.Input("Hello Bogdan!");
	obj2.Print();
}