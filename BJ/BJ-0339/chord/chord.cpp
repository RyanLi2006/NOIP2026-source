#include <iostream>
#include <cstring>
#include <cmath>

using namespace std;
const long long N = 50000005;
const long long NN = 1e9 + 5;
bool vis[N] = {};
bool vvis[NN] = {};
long long c, t, a, b, ans;

void i_sieve()
{
    memset(vis, 0, sizeof(vis));
    vis[0] = vis[1] = 1;
    for (long long i = 2; i <= N; i ++)
    {
        if(!vis[i])
        {
            for (long long j = 2 * i; j <= N; j += i) vis[j] = 1;
        }
    }
}

void ii_sieve()
{
    memset(vvis, 0, sizeof(vvis));
    vvis[0] = vvis[1] = 1;
    for (long long i = 2; i <= NN; i ++)
    {
        if(!vvis[i])
        {
            for (long long j = 2 * i; j <= N; j += i) vvis[j] = 1;
        }
    }
}

long long gbs(long long x, long long y)
{
    if(x < y) swap(x, y);
    if(x % y == 0) return x;
    long long res = x;
    for (long long i = 2; i <= y; i ++)
    {
        if(x % i != 0 && y % i == 0 && !vis[i])
        {
            res *= i;
            y = y / i;
            i --;
        }
    }
    return res;
}

void work1()
{
    i_sieve();
    while(t --)
    {
        cin >> a >> b;
        if(a < b) swap(a, b);
        ans = gbs(a, b);
        for (long long i = 1; i <= a; i ++)
        {
            ans = min(ans, gbs(a + i, b + i));
        }
        cout << ans << endl;
    }
}

void work3()
{
    ii_sieve();
    while(t --)
    {
        cin >> a >> b;
        if(a < b) swap(a, b);
        ans = gbs(a, b);
        for (long long i = 1; i <= a; i ++)
        {
            ans = min(ans, gbs(a + i, b + i));
        }
        cout << ans << endl;
    }
}

void work2()
{
    while(t --)
    {
        cin >> a >> b;
        cout << a * b << endl;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    if(c >= 10 && c <= 12)
        work2();
    else if(c >= 13)
        work3();
    else
        work1();
	return 0;
}
