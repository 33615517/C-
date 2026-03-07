#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <string>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin >> s;
    int k = 0;   
    int sum = 0; 
    int side = 1;
    int sign = 1;
    int num = 0; 
    bool has_num = false; 
    char ll;
    for (int i = 0; i <= s.length(); i++)
    {
        char c = (i < s.length()) ? s[i] : '+';

        if (c >= '0' && c <= '9')
        {
            num = num * 10 + (c - '0');
            has_num = true;
        }
        else if (c >= 'a' && c <= 'z')
        {
            int coef = has_num ? num : 1;
            k += side * sign * coef;
            num = 0;
            has_num = false;
            ll = c;
        }
        else if (c == '+' || c == '-' || c == '=' || i == s.length())
        {
            if (has_num) 
            {
                sum += -side * sign * num;
                num = 0;
                has_num = false;
            }
            if (c == '+') 
            {
                sign = 1;
            }
            else if (c == '-') 
            {
                sign = -1;
            }
            else if (c == '=') 
            {
                side = -1;
                sign = 1; 
            }
        }
    }
    cout << ll << "=";
    printf("%.3f", sum * 1.0 / k);
    return 0;
}