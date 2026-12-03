#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e5 + 5;
typedef long long ll; typedef unsigned long long ull;
inline int read()
{
    char c = getchar();
    int sum = 0, f = 1;
    while(!(c >= '0' && c <= '9')) {if(c == '-') f = -1; c = getchar();}
    while(c >= '0' && c <='9') {sum = ((sum << 1) + (sum << 3)) + (c - '0'); c = getchar();}
    return sum * f;
}
int c, T, n, q, pos, dir;
ll x[maxn], y;
ull a[maxn], b, r;
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    c = read(), T = read();
    while(T--)
    {
        n = read(), q = read();
        for(int i = 1; i <= n; i++) a[i] = read();
        for(int i = 1; i <= n; i++) x[i] = read();
        while(q--)
        {
            dir = 1;
            b = read(), y = read(), r = read();
            if(y > x[n]) {cout << b << " "; continue; }
            if(y < x[1]) pos = 1;
            else
            {
                for(int i = 2; i <= n; i++)
                {
                    if(x[i - 1] < y && x[i] > y) {pos = i; break; }
                }
            }
            while(r > 0 && (pos >= 1 && pos <= n))
            {
                if(dir && (b < a[pos - 1] && b < a[pos])) break;
                if(!dir && (b < a[pos] && b < a[pos + 1])) break;
                if(r < abs(x[pos] - y)) break;
                if(b >= a[pos])
                {
                    b += a[pos];
                    r -= abs(x[pos] - y);
                    y = x[pos];
                }
                else
                {
                    dir ^= 1;
                    r -= abs(x[pos] - y);
                    y = x[pos];
                }
                if(dir) pos++;
                else pos--;
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}
