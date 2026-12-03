#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q;
const int maxn=2e5+5;
int a[maxn],x[maxn];
int b,r,y;
int vis[maxn];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> c >> T;
    while (T--)
    {
        cin >> n >> q;
        for (int i=1;i<=n;i++) cin >> a[i];
        for (int i=1;i<=n;i++) cin >> x[i];
        while (q--)
        {
            cin >> b >> y >> r;
            int ri=0;
            int cnt=0;
            int l=lower_bound(x+1,x+n+1,y)-x;
            int now=0;
            while (now<r)
            {
                if (ri%2==0) 
                {
                    while (l<=n and now<r and b>=a[l]) 
                    {
                        now+=x[l]-(ri==0 ? y : x[l-1]);
                        if (!vis[l]) b+=a[l],++cnt;
                        vis[l]=1;                                  
                        ++l;
                    }
                    if (l>n) --l;
                }
                else
                {
                    while (l>1 and now<r and b>=a[l])
                    {
                        now+=x[l]-x[l-1];
                        if (!vis[l]) b+=a[l],++cnt;
                        vis[l]=1;
                        --l;
                    }
                    if (l<1) ++l;
                }
                ri++;
            }
            cout <<  b << " ";
        }
        cout << endl;
    }
    return 0;
}