#include <bits/stdc++.h>
#define ll long long
#define pc putchar
using namespace std;
void write (__int128 x)
{
    if (x < 0)
    {
        pc ('-');
        x = -x;
    }
    if (!x)
    {
        pc (48);
        return;
    }
    char st[24];
    int tot = 0;
    while (x)
    {
        st[++tot] = x % 10 + 48;
        x /= 10;
    }
    while (tot) pc (st[tot--]);
}
void write_ll (ll x)
{
    if (x < 0)
    {
        pc ('-');
        x = -x;
    }
    if (!x)
    {
        pc (48);
        return;
    }
    char st[24];
    int tot = 0;
    while (x)
    {
        st[++tot] = x % 10 + 48;
        x /= 10;
    }
    while (tot) pc (st[tot--]);
}
int c, t;
ll a, b;
int main ()
{
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    ios :: sync_with_stdio (0);
    cin.tie (0); cout.tie (0);
    cin >> c >> t;
    while (t--)
    {
        cin >> a >> b;
        if (abs (a - b) == 0) 
        {
            write_ll (a);
            pc (10);
            continue;
        }
        if (abs (a - b) == 1)
        {
            write ((__int128)a * b);
            pc (10);
            continue;
        }
        if (b % a == 0)
        {
            write_ll (b);
            pc (10);
            continue;
        }
        if (a % b == 0)
        {
            write_ll (a);
            pc (10);
            continue;
        }
        ll x = abs (a - b), y = a + b;
        __int128 minn = 1e18;
        ll k = y / x;
        if (k * x != y) k++;
        ll aa, bb;
        for (;;k++)
        {
            ll yy = x * k;
            aa = (yy + x) / 2;
            bb = aa - x;
            ll g = __gcd (aa, bb);
            __int128 ans = (__int128)aa * bb / g;
            if (ans <= minn) minn = ans;
            else break;
        }
        if (a < b) if (aa > bb) swap (aa, bb);
        if (a > b) if (aa < bb) swap (aa, bb);
        for (;a < aa && b < bb;a++, b++)
        {
            ll g = __gcd (a, b);
            __int128 ans = (__int128)a * b / g;
            minn = min (minn, ans);
        }
        write (minn);
        pc (10);
    }
    return 0;
}