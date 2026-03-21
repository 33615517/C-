#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;
class A
{
public:
	A(int a = 0)
		:_a1(a)
	{
		cout << "A(int a)" << endl;
	}
	A(const A& aa)
		:_a1(aa._a1)
	{
		cout << "A(const A& aa)" << endl;
	}
	A& operator=(const A& aa)
	{
		cout << "A& operator=(const A& aa)" << endl;
		if (this != &aa)
		{
			_a1 = aa._a1;
		}
		return *this;
	}
	~A()
	{
		cout << "~A()" << endl;
	}
	void print()
	{
		cout << "print->" << _a1 << '\n';
	}
private:
		int _a1 = 1;
};
//void f1(A aa)
//{
//
//}
//int main()
//{
//	//A aa1 = 1;
//	//const A& aa2 = 1;
//	//A aa1(1);
//	//f1(aa1);
//	cout << endl;
//	f1(1);
//	return 0;
//}
A f2()
{
	A aa(1); return aa;
}
int main()
{
	f2().print();
	cout << endl;
	return 0;
}