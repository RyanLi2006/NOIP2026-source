#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while (t--)
    {
        int a, b, ans = 1e18;
        cin >> a >> b;
        if (a < b) swap(a,b);
        int t1 = a-b;
        if (t1 == 0)
        {
            cout << a << endl;
            continue;
        }
        for (int i = 1; i*i <= t1; i++)
        {
            if (t1 % i != 0) continue;
            int x;
            if (b < i) x = i-b;
            else
            {
                int t2 = b/i;
                if (t2*i < b) t2++;
                x = t2*i-b;
            }
            ans = min(ans, (a+x)*(b+x)/i);
            int j = t1/i;
            if (b < i) x = j-b;
            else
            {
                int t2 = b/j;
                if (t2*j < b) t2++;
                x = t2*j-b;
            }
            ans = min(ans, (a+x)*(b+x)/j);
        }
        cout << ans << endl;
    }
    return 0;
}
