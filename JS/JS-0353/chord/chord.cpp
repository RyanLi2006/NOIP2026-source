#include<bits/stdc++.h>
typedef __int128 ll;
using namespace std;
int c, t;
ll a, b;
ll xmx = 0;
void read(ll &x)
{
    x = 0;
    int flag = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9')
    {
        if(ch == '-')
        {
            flag = -1;
        }
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9')
    {
        x = (x << 1ll) + (x << 3ll) + ch - 48;
        ch = getchar();
    }
    x *= flag;
}
void write(ll x)
{
    static int sta[45] = {0};
    int top = 0;
    if(x < 0)
    {
        putchar('-');
        x = -x;
    }
    do
    {
        sta[++top] = x % 10;
        x /= 10;
    }
    while(x);
    while(top)
    {
        putchar(sta[top--] + 48);
    }
}
ll __lcm(ll x, ll y)
{
    ll tmp = 1ll * x * y;
    ll tmpp = __gcd(x, y);
    tmp = tmp / tmpp;
    return tmp;
}
void solve()
{
    read(a);
    read(b);
    ll mx = 2000;
    ll mn = LLONG_MAX;
    ll x = 0;
    for(ll i = 0;i <= mx;++i)
    {
        ll ta = a + i;
        ll tb = b + i;
        if(__lcm(ta, tb) < mn)
        {
            mn = __lcm(ta, tb);
            x = i;
        }
    }
    write(a);
    putchar(' ');
    write(b);
    putchar(' ');
    putchar(':');
    putchar(' ');
    write(mn);
    putchar(' ');
    write(x);
    putchar('\n');
    xmx = max(xmx, x);
}
void solveA()
{
    read(a);
    read(b);
    ll ans = __lcm(a, b);
    write(ans);
    putchar('\n');
}
void solveB()
{
    read(a);
    read(b);
    ll mx = 10000;
    ll mn = LLONG_MAX;
    for(ll i = 0;i <= mx;++i)
    {
        ll ta = a + i;
        ll tb = b + i;
        ll tmp = __lcm(ta, tb);
        if(tmp < mn)
        {
            mn = tmp;
        }
    }
    write(mn);
    putchar('\n');
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    if(10 <= c && c <= 12)
    {
        while(t--)
        {
            solveA();
        }
        return 0;
    }
    if(13 <= c && c <= 15)
    {
        while(t--)
        {
            solveB();
        }
        return 0;
    }
    if(1 <= c && c <= 9)
    {
        while(t--)
        {
            solveB();
        }
        return 0;
    }
    while(t--)
    {
        solveB();
    }
    //write(xmx);
    return 0;
}
