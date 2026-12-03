#include <bits/stdc++.h>
#define int long long
using namespace std;

int c , T;
int a , b , ans;
int get_ans(int c)
{
    int x = (c - a % c) % c;
    return ((a + x) / c * (b + x));
}
void solve()
{
    cin >> a >> b;
    if(a == b)
    {
        cout << a << endl;
        return;
    }
    ans = 1e18;
    if(a < b) swap(a , b);
    int d = a - b;
    for(int i = 1;i * i <= d;i ++)
    {
        if(d % i != 0) continue;
        ans = min(get_ans(i) , ans);
        ans = min(get_ans(d / i) , ans);
    }
    cout << ans << endl;
}
signed main()
{
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    cin >> c >> T;
    while(T --)
    {
        solve();
    }
    return 0;
}
//8:30
//8:43
//8:49