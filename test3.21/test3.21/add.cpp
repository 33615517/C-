#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;
//class Date
//{
//public:
//	/*Date()
//	{
//		_year = 1;
//		_month = 1;
//		_day = 1;
//	}*/
//	/*Date(int year,int month,int day)
//	{
//		_year = year;
//		_month = month;
//		_day = day;
//	}*/
//	Date(int year=1,int month=1,int day=1)
//	{
//		_year = year;
//		_month = month;
//		_day = day;
//	}
//	void print()
//	{
//		cout << _year << "/" << _month << "/" << _day << endl;
//	}
//private:
//	int _year;
//	int _month;
//	int _day;
//};
//int main()
//{
//	Date d1;
//	d1.print();
//	Date d2(2026, 3, 20);
//	d2.print();
//	Date d3(2026);
//	d3.print();
//	return 0;
//}
//typedef int STDataType;
//class Stack
//{
//public:
//	Stack(int n = 4)
//	{
//		_a = (STDataType*)malloc(sizeof(STDataType) * n);
//		if (nullptr == _a)
//		{
//			perror("malloc申请空间失败");
//			return;
//		}
//		_capacity = n;
//		_top = 0;
//	}
//	~Stack()
//	{
//		free(_a);
//		_a = nullptr;
//		_top = _capacity = 0;
//	}
//private:
//	STDataType* _a;
//	size_t _capacity;
//	size_t _top;
//};
//class MyQueue
//{
//public:
//private:
//	Stack pushst;
//	Stack popst;
//};
//int main()
//{
//	//MyQueue st1;
//	Stack st1;
//	Stack st2;
//	return 0;
//}
//class Date
//{
//public:
//	/*Date()
//	{
//		_year = 1;
//		_month = 1;
//		_day = 1;
//	}*/
//	/*Date(int year,int month,int day)
//	{
//		_year = year;
//		_month = month;
//		_day = day;
//	}*/
//	Date(int year=1,int month=1,int day=1)
//	{
//		_year = year;
//		_month = month;
//		_day = day;
//	}
//	Date(const Date&  d)
//	{
//		_year = d._year;
//		_month = d._month;
//		_day = d._day;
//	}
//	void print()
//	{
//		cout << _year << "/" << _month << "/" << _day << endl;
//	}
//	bool operator==(Date d2)
//	{
//		return _year == d2._year 
//			&&_month == d2._month 
//			&&_day == d2._day;
//	}
//private:
//	int _year;
//	int _month;
//	int _day;
//};
//void Func1(Date d)
//{
//	cout << &d << endl;
//	d.print();
//}
//int main()
//{
//	Date d1(2026, 3, 21);
//	d1.print();
//	//Date d2 = d1;
//	Func1(d1);
//	/*Date d2(d1);
//	d1.print();*/
//	return 0;
// }
//typedef int STDataType;
// class Stack
// {
// public:
// 	Stack(int n = 4)
// 	{
// 		_a = (STDataType*)malloc(sizeof(STDataType) * n);
// 		if (nullptr == _a)
// 		{
// 			perror("malloc申请空间失败");
// 			return;
// 		}
// 		_capacity = n;
// 		_top = 0;
// 	}
// 
// 	// st2(st1)
// 	Stack(const Stack& st)
// 	{
// 		cout << "Stack(const Stack& st)" << endl;
// 
// 		// 需要对_a指向资源创建同样大的资源再拷贝值
// 		_a = (STDataType*)malloc(sizeof(STDataType) * st._capacity);
// 		if (nullptr == _a)
// 		{
// 			perror("malloc申请空间失败!!!");
// 			return;
// 		}
// 		memcpy(_a, st._a, sizeof(STDataType) * st._top);
// 		_top = st._top;
// 		_capacity = st._capacity;
// 	}
// 
// 	void Push(STDataType x)
// 	{
// 		if (_top == _capacity)
// 		{
// 			int newcapacity = _capacity * 2;
// 			STDataType* tmp = (STDataType*)realloc(_a, newcapacity *
// 				sizeof(STDataType));
// 			if (tmp == NULL)
// 			{
// 				perror("realloc fail");
// 				return;
// 			}
// 			_a = tmp;
// 			_capacity = newcapacity;
// 		}
// 		_a[_top++] = x;
// 
// 	}
// 	~Stack()
// 	{
// 		cout << "~Stack()" << endl;
// 		free(_a);
// 		_a = nullptr;
// 		_top = _capacity = 0;
// 	}
// private:
// 	STDataType* _a;
// 	size_t _capacity;
// 	size_t _top;
// };
//
// int main()
// {
// 	Stack st1;
// 	st1.Push(1);
// 	st1.Push(2);
// 
// 	// Stack不显示实现拷贝构造，用自动生成的拷贝构造完成浅拷贝
// 	// 会导致st1和st2里面的_a指针指向同一块资源，析构时会析构两次，程序崩溃
// 	Stack st2(st1);
// 
// 	return 0;
// }
//class Date
//{
//public:
//	/*Date()
//	{
//		_year = 1;
//		_month = 1;
//		_day = 1;
//	}*/
//	/*Date(int year,int month,int day)
//	{
//		_year = year;
//		_month = month;
//		_day = day;
//	}*/
//	Date(int year=1,int month=1,int day=1)
//	{
//		_year = year;
//		_month = month;
//		_day = day;
//	}
//	Date(const Date&  d)
//	{
//		_year = d._year;
//		_month = d._month;
//		_day = d._day;
//	}
//	void print()
//	{
//		cout << _year << "/" << _month << "/" << _day << endl;
//	}
//	bool operator==(Date& d2)
//	{
//		return _year == d2._year 
//			&&_month == d2._month 
//			&&_day == d2._day;
//	}
//	Date& operator=(Date& d2)
//	{
//		_year = d2._year;
//		_month = d2._month;
//		_day = d2._day;
//		return *this; 
//	}
//private:
//	int _year;
//	int _month;
//	int _day;
//};
//void Func1(Date d)
//{
//	cout << &d << endl;
//	d.print();
//}
//int main()
//{
//	Date d1(2026, 3, 21);
//	Date d2(2026, 2, 21);
//	d2 = d1;
//	d2.print();
//	return 0;
// }
