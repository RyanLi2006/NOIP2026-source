#include <bits/stdc++.h>
using namespace std;
#define int long long

int c, T, a, b, ans;

void insert()
{
    cin >> a >> b;
}

int cal(int x)
{
    int ap = 0;
    if(a % x == 0)
        ap = a;
    else
        ap = a - (a % x) + x;
    int bp = 0;
    if(b % x == 0)
        bp = b;
    else
        bp = b - (b % x) + x;
    return ap / x * bp;
}

void work()
{
    insert();
    if(a > b)
        swap(a, b);
    int d = b - a;
    if(d == 0)
    {
        cout << a << '\n';
        return ;
    }
    ans = 9e18;
    for(int i = 1; i * i <= d; i++)
        if(d % i == 0)
        {
            ans = min(ans, cal(i));
            ans = min(ans, cal(d / i));
        }
    cout << ans << '\n';
}

signed main()
{
    freopen("chord.out", "w", stdout);
    freopen("chord.in", "r", stdin);
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    cin >> c >> T;
    while(T--)
        work();
}

