#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        int n,p;
        cin >> n >> p;
        int ans = 0;
        for(int i = 1;i <= n;i++)
        {
            int x;
            cin >> x;
            ans += i * i;
            ans %= 1000000007;
        }
        cout << ans << endl;
    }
    return 0;
}
