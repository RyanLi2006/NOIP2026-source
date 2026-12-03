#include<bits/stdc++.h>
using namespace std;
const int MAXN = 5e5+5;
long long a[MAXN],x[MAXN],lf[MAXN],rt[MAXN];
bool vis[MAXN];

void del(int x)
{
    lf[rt[x]] = lf[x];
    rt[lf[x]] = rt[x];
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        int n,q;
        cin >> n >> q;
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++) cin >> x[i];
        while(q--)
        {
            for(int i = 1;i <= n;i++) lf[i] = i-1;
            for(int i = 1;i <= n;i++) rt[i] = i+1;
            for(int i = 1;i <= n;i++) vis[i] = 0;
            long long b,y,r,f = 1;
            cin >> b >> y >> r;
            int k = upper_bound(x+1,x+n+1,y)-x;
            r -= abs(y-x[k]);
            while(k > 0 && k <= n && r >= 0)
            {
                //cout << k << " " << b << " " << r << endl;
                if(b >= a[k])
                {
                    b += a[k];
                    del(k);
                    if(f == 1)
                    {
                        r -= abs(x[rt[k]]-x[k]);
                        k = rt[k];
                    }
                    else
                    {
                        r -= abs(x[lf[k]]-x[k]);
                        k = lf[k];
                    }
                }
                else
                {
                    f = -f;
                    if(f == 1)
                    {
                        r -= abs(x[rt[k]]-x[k]);
                        k = rt[k];
                    }
                    else
                    {
                        r -= abs(x[lf[k]]-x[k]);
                        k = lf[k];
                    }
                    if(vis[k]) break;
                    vis[k] = 1;
                }
            }
            cout << b << " ";
        }
        cout << '\n';
    }
    return 0;
}
/*
1 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
