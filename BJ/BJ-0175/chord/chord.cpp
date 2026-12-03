#include <bits/stdc++.h>
using namespace std;
#define int long long

int a, b, c;

int calc(int x)
{
    int d;
    if(x > a) d = x - a;
    else d = (a+x-1)/x*x - a;
    int na = a+d, nb = b+d;
    return na/__gcd(na, nb)*nb;
}

void solve()
{
    cin >> a >> b;
    if(a > b) swap(a, b);
    int g = abs(a - b);
    int ans = a/__gcd(a,b)*b;
    for(int i = 1; i*i <= g; i ++){
        if(g%i != 0) continue;
        ans = min(ans, calc(i));
        ans = min(ans, calc(g/i));
    }
    cout << ans << '\n';
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int T;
    cin >> c >> T;
    while(T -- ){
        solve();
    }
    return 0;
}


/**

0 4
1 1
1000 1
4 13
999 1000

**/
