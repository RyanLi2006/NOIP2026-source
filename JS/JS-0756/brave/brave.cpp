#include <bits/stdc++.h>
#define int long long
#define pai pair<int,int>
using namespace std;
int c,t,n,q,a[500005],x[500005],pre[500005],nxt[500005],b,y,r;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> q;
        for (int i=1;i<=n;i++) cin >> a[i];
        for (int i=1;i<=n;i++) cin >> x[i];
        a[0]=a[n+1]=0x3f3f3f3f3f3f3f3f,x[0]=-0x3f3f3f3f3f3f3f3f,x[n+1]=0x3f3f3f3f3f3f3f3f;
        for (int i=1;i<=q;i++)
        {
            cin >> b >> y >> r;
            nxt[0]=1,pre[n+1]=n;
            for (int i=1;i<=n;i++) pre[i]=i-1,nxt[i]=i+1;
            bool f=1,ssf=0;
            int p=lower_bound(x,x+n+2,y)-x;
            if (x[p]-y>r) {cout << b << ' ';continue;}
            if (a[p]>b)
            {
                ssf=1,f=!f;
            }
            else b+=a[p];
            r-=x[p]-y;
            while (1)
            {
                if (!ssf) nxt[pre[p]]=nxt[p],pre[nxt[p]]=pre[p];
                if (!f)
                {
                    if (r<x[p]-x[pre[p]]) break;
                    if (a[pre[p]]>b)
                    {
                        f=!f;
                        if (ssf) break;
                        else ssf=1;
                    }
                    else b+=a[pre[p]];
                    r-=x[p]-x[pre[p]],p=pre[p];
                }
                else
                {
                    if (r<x[nxt[p]]-x[p]) break;
                    if (a[nxt[p]]>b)
                    {
                        f=!f;
                        if (ssf) break;
                        else ssf=1;
                    }
                    else b+=a[nxt[p]],ssf=0;
                    r-=x[nxt[p]]-x[p],p=nxt[p];
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
