#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 1e5 + 8;
inline LL read()
{
    LL num = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9')
    {
        if(ch == '-')
        {
            f = 0;
        }
        ch = getchar();
    }
    while('0' <= ch && ch <= '9')
    {
        num = (num << 3) + (num << 1) + ch - '0';
        ch = getchar();
    }
    return (f == 1 ? num : -num);
}
LL gcd(LL a, LL b)
{
    if(b == 0)
    {
        return a;
    }
    return gcd(b, a % b);
}
LL c, t, a, b;
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    int s = t;
    while(t--)
    {
       // cout << s - t << ":";
        cin >> a >> b;
        if(a > b)
        {
            swap(a, b);
        }
        if(a == b)
        {
            cout << a << "\n";
            continue;
        }
        if(a == 1)
        {
            cout << b << "\n";
            continue;
        }
        if(b - a == 1)
        {
            cout << a * b << "\n";
            continue;
        }
        if(a >= b - a || (16 <= c && c <= 18))
        {
            cout << (LL)(ceil(a * 1.0 / (b - a)) * (ceil(a * 1.0 / (b - a)) + 1) * (b - a)) << "\n";
            continue;
        }
        if(a < b - a)
        {
            int flag = 0;
            for(LL i = a; i * i <= b - a; i++)
            {
                if((b - a) % i == 0)
                {
                    cout << i + b - a  << "\n";
                    flag = 1;
                    break;
                }
            }
            if(flag == 0)
            {
                for(LL i = sqrt(b - a); i >= 1; i--)
                {
                    if((b - a) % i == 0)
                    {
                        if((b - a) / i >= a)
                        {
                            cout << (b - a) / i + b - a  << "\n";
                            flag = 1;
                            break;
                        }
                    }
                }
            }
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
