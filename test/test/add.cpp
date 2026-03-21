#define _CRT_SECURE_NO_WARNINGS 1
#include"test.h"
int main()
{
	Date d1(2026, 3, 21);
	d1 =d1- 100;
	d1.Print();
	return 0;
}
