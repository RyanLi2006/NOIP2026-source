#include<bits/stdc++.h>
typedef __int128 ll;
using namespace std;
const int N = 6e5 + 5;
ll n, q;
ll a[N];
ll xx[N];
ll suma[N];
struct Yz
{
    ll b;
    ll y;
    ll r;
    ll to_end;
    bool operator < (const Yz &rhs) const
    {
        return b < rhs.b;
    }
    ll id;
};
Yz yz[N];
bool cmp(Yz x, Yz y)
{
    return x.id < y.id;
}
void read(__int128 &x)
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
void write(__int128 x)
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
void solveC()
{
    read(n);
    read(q);
    for(int i = 1;i <= n;++i)
    {
        read(a[i]);
        suma[i] = suma[i - 1] + a[i];
    }
    for(int i = 1;i <= n;++i)
    {
        read(xx[i]);
    }
    for(int i = 1;i <= q;++i)
    {
        read(yz[i].b);
        read(yz[i].y);
        read(yz[i].r);
        yz[i].id = i;
    }
    sort(yz + 1, yz + 1 + q);
    int tot = 1;
    for(int i = 1;i <= n;++i)
    {
        if(suma[i - 1] + yz[tot].b < suma[i])
        {
            //yz[tot].b =
        }
    }
    while(q--)
    {
//        read(b);
//        read(y);
//        read(r);
//        ll to = upper_bound(xx + 1, xx + 1 + n, r + y) - xx;
//        --to;

    }
}
void solveA()
{
    return;
}
void solvebl()
{
    read(n);
    read(q);
    for(int i = 1;i <= n;++i)
    {
        read(a[i]);
    }
    for(int i = 1;i <= n;++i)
    {
        read(xx[i]);
    }
    while(q--)
    {
        ll b = 0;
        ll y = 0;
        ll r = 0;
        read(b);
        read(y);
        read(r);
        ll L = 1;
        while(xx[L] < y)
        {
            ++L;
            if(L == n + 1)
            {
                break;
            }
        }
        L -= 1;
        ll R = 1;
        while(xx[R] < y)
        {
            ++R;
            if(R == n + 1)
            {
                break;
            }
        }
        ll now = y;
        ll direction_ = 1;
        bool Rpb = 0;
        bool Lpb = 0;
        while(true)
        {
            if(direction_ == 1)
            {
                if(R > n)
                {
                    break;
                }
                if(r - (xx[R] - now) < 0)
                {
                    break;
                }
                r -= (xx[R] - now);
                now = xx[R];
                if(b >= a[R])
                {
                    Rpb = 0;
                    Lpb = 0;
                    b += a[R];
                    if(R + 1 > n)
                    {
                        break;
                    }
                    R += 1;
                }
                else
                {
                    Rpb = 1;
                    direction_ = -1;
                }
            }
            else
            {
                if(L <= 0)
                {
                    break;
                }
                if(r - (now - xx[L]) < 0)
                {
                    break;
                }
                r -= (now - xx[L]);
                now = xx[L];
                if(b >= a[L])
                {
                    Lpb = 0;
                    Rpb = 0;
                    b += a[L];
                    if(L - 1 < 1)
                    {
                        break;
                    }
                    L -= 1;
                }
                else
                {
                    Lpb = 1;
                    direction_ = 1;
                }
            }
            if(Lpb && Rpb)
            {
                break;
            }
        }
        write(b);
        if(q == 0)
        {
            break;
        }
        putchar(' ');
    }
    putchar('\n');
}
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--)
    {
        solvebl();
    }
    return 0;
}
