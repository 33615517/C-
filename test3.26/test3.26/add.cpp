#include<iostream>
using namespace std;
class A
{
public:
	A(int a = 0)
		:_a(a)
	{
		cout << "A();" << this << '\n';
	}
	~A()
	{
		cout << "~A();" << this << '\n';
	}
private:
	int _a;
};

int main()
{
	// A* p2 = (A*)operator new(sizeof(A)); // 可以显式调用底层函数

	A* p1 = new A(1);
	delete p1; // 单个对象，正常释放

	// ---------------------------------------------------
	// 💀 终极作死：动态申请 10 个对象的数组，却用普通的 delete 释放
	// ---------------------------------------------------
	A* p2 = new A[10];

	// 🚨 此时如果直接 delete p2; 程序会当场崩溃！
	delete p2;

	return 0;
}