#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,k,ans,res;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        cin >> a >> b;
        if(a>b) swap(a,b);
        k = b-a;
        ans = 1e18;
        if(k == 0) cout << a << '\n';
        else if(k <= 1e5)
        {
            for(int x = a;x <= ((a+k-1)/k)*k;x++)
            {
                res = x*(x+k);
                res /= __gcd(x,k);
                ans = min(ans,res);
            }
            cout << ans << '\n';
        }
        else
        {
            int x = ((a+k-1)/k)*k;
            res = x*(x+k)/k;
            ans = min(a*b,res);
            cout << ans << '\n';
        }
    }
    return 0;
}
