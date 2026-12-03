#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
#define int long long
const int inf = 1e18;

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int ccc, ttt; cin >> ccc >> ttt;
    while(ttt--)
    {
        int a, b, c, ans = inf;
        cin >> a >> b; if(a > b) swap(a,b); c = b - a;
        if(c == 0) {cout << a << '\n'; continue;}
        for(int i=1;i*i<=c;i++) if(c % i == 0)
        {
            int x = i;
            int p = ceil(a*1.0/x);
            ans = min(ans,x*p*(p+c/x));
            x = c / i;
            p = ceil(a*1.0/x);
            ans = min(ans,x*p*(p+c/x));
        }
        cout << ans << '\n';
    }
    return 0;
}