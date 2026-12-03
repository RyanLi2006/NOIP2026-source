//26min AC chord1~chord6
//102min AC chord n,m<=100 ok duipai for 10000 tests
//Predict: chord 100
#include <bits/stdc++.h>
using namespace std;
#define int long long 
int lcm(int a,int b)
{
    return a / __gcd(a,b) * b;
}
vector<int> fact(int x)
{
    vector<int> v;
    v.push_back(1);
    v.push_back(x);
    for (int y = 2;y * y <= x;y++)
    {
        if (x % y == 0) 
        {
            v.push_back(y);
            v.push_back(x / y);
        }
    }
    return v;
}
int solve2(int x,int y)
{
    int d = y - x;
    if (x % d == 0) return lcm(x,y);
    else 
    {
        int k = x / d + 1;
        return lcm(k * d,k * d + d);
    }
}
void solve()
{
    int x,y;
    cin >> x >> y;
    if (x > y) swap(x,y);
    if (x == y)
    {
        cout << x << '\n';
        return ;
    }
    int d = y - x;
    vector<int> now = fact(d);
    int mi = solve2(x,y),mi2 = LLONG_MAX;
    for (int u : now)
    {
        if (u >= x) mi2 = min(mi2,u);
    }
    if (mi2 != LLONG_MAX) mi = min(mi,lcm(mi2,mi2 + d));
    cout << mi << '\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin >> c >> T;
    while (T--) solve();
    return 0;
}
