#include <iostream>
#include <cstdio>
#define int long long
using namespace std;

void solve()
{
    int a,b;
    cin >> a >> b;
    if(a == b)
    {
        cout << a << '\n';
        return;
    }
    if(a > b)
    {
        swap(a,b);
    }
    int m = b - a;
    int ans = a * b;
    for(int i = 2;i * i <= m;i++)
    {
        if(m % i)
        {
            continue;
        }
        int fac = i;
        int n = b / i;
        if(n * i != b)
        {
            n++;
        }
        int x = n * i - b;
       ans = min(ans,(a + x) * n);
    }
    for(int i = 1;i * i <= m;i++)
    {
        if(m % i)
        {
            continue;
        }
        int lll = m / i;
        int fac = lll;
        int n = b / lll;
        if(n * lll != b)
        {
            n++;
        }
        int x = n * lll - b;
        ans = min(ans,(a + x) * n);
    }
    cout << ans << '\n';
}

// CCF is the best organization in the world!

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    // freopen("chord1.in","r",stdin);
    // freopen("chord1.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        solve();
    }
    return 0;
}
