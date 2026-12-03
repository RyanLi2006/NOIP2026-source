#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll x[500005],a[500005],vis[500005],pre[500005],val[500005],sum[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin >> c >> t;
    while(t --)
    {
        int n,q;
        cin >> n >> q;
        for (int i = 1;i <= n;i ++) cin >> a[i];
        for (int i = 1;i <= n;i ++) cin >> x[i];
        if (1<=c&&c<=14)
        {
            while(q --)
            {
                for (int i = 1;i <= n;i ++) vis[i]=0;
                ll b,y,r;
                cin >> b >> y >> r;
                ll p = upper_bound(x+1,x+n+1,y)-x;
                ll op = 1;
                ll le = -1,ri = 0;
                while(r>=0)
                {
                    ll pos;
                    if (op == 0) pos=p+le;
                    else pos = p+ri;
                    if (llabs(x[pos]-y)>r) break;
                    if (pos>n||pos<1) break;

                    if (b<a[pos])
                    {
                        if (vis[pos]==1) break;
                        vis[pos] = 1;
                        op^=1;
                    }
                    else
                    {
                        b+=a[pos];
                        if (op == 0) le--;
                        else ri ++;
                    }
                    r -= llabs(x[pos]-y);
                    y=x[pos];

                }
                cout << b << ' ';
            }
            cout << '\n';
        }
        else
        {
            for (int i = 0;i <= n+1;i ++)
            {
                val[i] = pre[i] = sum[i] = 0;
            }
            for (int i = 1;i <= n;i ++) val[i] -= a[i];
            for (int i = 1;i <= n;i ++)
            {
                pre[i] = x[i];
                sum[i] = sum[i-1]+a[i];
                val[i] += val[i-1];
            }
            for (int i = 2;i <= n;i ++)
            {
                pre[i] = pre[i]-pre[1];
                val[i] += 2*a[i];
            }
            pre[0] = pre[1];
            val[1] = a[1];
            pre[1] = 0;
            for (int i = 2;i <= n;i ++)
            {
                val[i] = max(val[i-1],val[i]);
                //cout << "..."<<pre[i] << ' ' << val[i] << '\n';
            }
            while(q --)
            {
                ll b,y,r;
                cin >> b >> y >> r;
                if (r<pre[0]-y || b < a[1])
                {
                    cout << b << ' ';
                    continue;
                }
                ll pos = upper_bound(pre+1,pre+n+1,r-(pre[0]-y))-pre-1;
                pos = min(pos,(ll)(upper_bound(val+1,val+n+1,b)-val-1));
                if (pos<=0) pos=0;
                if (pos>=n+1) pos=n;
                cout << sum[pos]+b << ' ';
            }
            cout << '\n';
        }

    }

    return 0;
}
