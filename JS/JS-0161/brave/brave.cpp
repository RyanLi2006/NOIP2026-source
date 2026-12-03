#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e5+1;

int x[maxn], a[maxn], lim[maxn], n, sum[maxn], t[maxn];

void solve1()
{
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    sum[0] = 0, t[0] = 0, lim[0] = 0;
    for (int i = 1; i <= n; i++) sum[i] = sum[i-1]+a[i], lim[i] = a[i]-sum[i-1];
    for (int i = 1; i <= n; i++) lim[i] = max(lim[i],lim[i-1]);
    for (int i = 1; i <= n; i++) t[i] = x[i] - x[1];
    for (int i = 1; i <= q; i++)
    {
        int b, y, r;
        cin >> b >> y >> r;
        int pos1 = 0, pos2 = 0;
        r -= x[1]-y;
        if (b >= lim[n]) pos1 = n;
        else pos1 = upper_bound(lim+1,lim+1+n,b)-lim;
        while(pos1 >= 1 && lim[pos1] > b) pos1--;
        if (r >= t[n]) pos2 = n;
        else if (r < 0) pos2 = 0;
        else pos2 = upper_bound(t+1,t+1+n,r)-t;
        while(pos2 >= 1 && t[pos2] > r) pos2--;
        cout << sum[min(pos1, pos2)]+b << endl;
    }
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while (t--) solve1();
    return 0;
}
