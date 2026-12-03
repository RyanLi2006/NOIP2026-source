#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
inline int read()
{
    char c = getchar();
    int sum = 0, f = 1;
    while(!(c >= '0' && c <= '9')) {if(c == '-') f = -1; c = getchar();}
    while(c >= '0' && c <='9') {sum = ((sum << 1) + (sum << 3)) + (c - '0'); c = getchar();}
    return sum * f;
}
int c, T;
ull a, b, ans, e;
inline ull gcd(ull a, ull b)
{
    if(b == 0) return a;
    return gcd(b, a % b);
}
inline ull init(ull& x, ull& y)
{
    ull times = 1ll;
    while(times <= x)
    {
        if(x % (times * 10ll) || y % (times * 10ll)) break;
        times *= 10ll;
    }
    x /= times, y /= times;
    return times;
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    c = read(), T = read();
    while(T--)
    {
        ans = 0x7f7f7f7f7f7f7f7f;
        a = read(), b = read();
        if(a > b) swap(a, b);
        e = init(a, b);
        if(b - a == 1ll)
        {
            cout << a * b * e << "\n";
            continue;
        }
        if(b % a == 0) {cout << b * e << "\n"; continue;}
        for(ull x = 1; x <= min(a * b / gcd(a, b) - b, (ull)5000); x++)
        {
            if ((b + x) % (a + x) == 0)
            {
                ans = b + x;
                break;
            }
            ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
        }
        ull sear = 10000;
        for(int i = 1; i <= 6; i++)
        {
            bool flag = false;
            ull huge = min(a * b, sear);
            for(ull x = huge; x >= huge - 4999; x--)
            {
                if ((b + x) % (a + x) == 0)
                {
                    ans = b + x;
                    flag = true;
                    break;
                }
                ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
            }
            if(flag) break;
            sear *= 10ll;
        }
        cout << ans * e << "\n";
    }
    return 0;
}
