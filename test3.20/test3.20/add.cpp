#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;
typedef long long ll;
const int N = 2e5 + 11;
ll s[N];
int fa[N]; 
ll b[N];
int t, n, k;
int find(int x)
{
    return fa[x] == x ? x : fa[x] = find(fa[x]);
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        for (int i = 0; i <= k; i++) 
        {
            fa[i] = i;
        }
        if (n >= k) 
        {
            cout << -1 << '\n';
        }
        else
        {
            fa[0] = 1 % k;
            s[1] = 1;
            fa[1 % k] = find((1 % k + 1) % k);
            ll flag = 1;
            for (int i = 2; i <= n; i++)
            {
                int pre = (s[i - 1] + flag + 1) % k;
                int nxt = find(pre);
                int need = (nxt - pre + k) % k;
                flag += 1 + need;
                s[i] = s[i - 1] + flag;
                fa[nxt] = find((nxt + 1) % k);
            }
            b[1] = 1;
            cout << 1 << " ";
            for (int i = 2; i <= n; i++)
            {
                b[i] = s[i] - s[i - 1];
                cout << b[i] << " ";
            }
            cout << '\n';
        }
    }
    return 0;
}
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
//			perror("mallocÉêÇë¿Õ¼äÊ§°Ü");
//			return;
//		}
//		_capacity = n;
//		_top = 0;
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
//	MyQueue mq;
//	return 0;
//}
