#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    cin>>c>>T;
    while(T--)
    {
        int a, b;
        cin>>a>>b;
        if(a == b)
        {
            cout<<a<<endl;
            continue;
        }
        if(a < b) swap(a, b);
        int ans = 1e18;
        for(int i = 1; i * i <= (a - b); i++)
        {
            if((a - b) % i != 0) continue;
            int n = ceil(b * 1.0 / i);
            int x = i * n - b;
            ans = min((a + x) * (b + x) / __gcd(a - b, b + x), ans);
            i = (a - b) / i;
            if((a - b) % i != 0) continue;
            n = ceil(b * 1.0 / i);
            x = i * n - b;
            ans = min((a + x) * (b + x) / __gcd(a - b, b + x), ans);
            i = (a - b) / i;
        }
        cout<<ans<<endl;
    }
    return 0;
}
//100pts!