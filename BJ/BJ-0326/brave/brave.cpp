#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500010,INF=1000000010;
int c,t,n,q,x[N],y;
ll a[N],b,r;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while (t--)
    {
        cin>>n>>q;
        for (int i=1;i<=n;i++) cin>>a[i];
        for (int i=1;i<=n;i++) cin>>x[i];
        while (q--)
        {
            cin>>b>>y>>r;
            int L=-INF,R=INF;
            if (y<x[1]) R=1;
            if (y>x[n]) L=n;
            else
            {
                for (int i=1;i<n;i++)
                {
                    if (y>x[i]&&y<x[i+1])
                    {
                        L=i;
                        R=i+1;
                        break;
                    }
                }
            }
            int dr=1,tm=1;
            while (tm<=r)
            {
                if (dr==1)
                {
                    if (R==INF) break;
                    if (x[R]-y>r-tm+1) break;
                    if (a[R]>b)
                    {
                        dr=-1;
                        tm+=(x[R]-y);
                        y=x[R];
                    }
                    else
                    {
                        tm+=(x[R]-y);
                        y=x[R];
                        b+=a[R];
                        R++;
                        if (R>n) break;
                    }
                }
                else
                {
                    if (L==-INF) break;
                    if (y-x[L]>r-tm+1) break;
                    if (a[L]>b)
                    {
                        dr=1;
                        tm+=(y-x[L]);
                        y=x[L];
                    }
                    else
                    {
                        tm+=(y-x[L]);
                        y=x[L];
                        b+=a[L];
                        L--;
                        if (L<1) break;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
