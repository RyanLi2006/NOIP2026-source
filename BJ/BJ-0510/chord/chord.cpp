#include<cmath>
#include<cstdio>
#include<iostream>
#include<algorithm>
#define int long long
using namespace std;

int a,b;
int ans;

void upd(int i)
{
    //cout << i << ":";
    int x = (((a + i - 1) / i) * i) - a;
    //cout << x << "\n";
    //cout << "upd " << ((a + x) / i) * (b + x) << "\n";
    ans = min(ans,((a + x) / i) * (b + x));
}

void solve(int c)
{
    cin >> a >> b;
    ans = a * b;
    int d = abs(a - b);
    if(d == 0) upd(a);
    //cout << d << "\n";
    for(int i = 1; i * i <= d; i++)
    {
        if(d % i) continue;
        upd(i);
        upd(d / i);
    }
    cout << ans << "\n";
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--) solve(c);
    return 0;
}
