#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=500010,INF=0x3f3f3f3f3f3f3f3f;
int ooo,t;
int n,q;
int a[N],x[N];
int sum[N],maxd[N];
int pre[N],nex[N];
void init()
{
    for (int i=0;i<=n;i++)nex[i]=i+1;
    for (int i=1;i<=n+1;i++)pre[i]=i-1;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>ooo>>t;
    while (t--)
    {
        cin>>n>>q;
        for (int i=1;i<=n;i++)cin>>a[i];
        for (int i=1;i<=n;i++)cin>>x[i];
        x[0]=-INF,x[n+1]=INF;
        if (15<=ooo&&ooo<=17)
        {
            for (int i=1;i<=n;i++)
            {
                sum[i]=sum[i-1]+a[i];
                maxd[i]=max(maxd[i-1],a[i]-sum[i-1]);
            }
        }
        while (q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            if (15<=ooo&&ooo<=17)
            {
                int d=r+y;
                int ma=upper_bound(x+1,x+n+1,d)-x;
                int l=0,r=ma;
                while (l+1!=r)
                {
                    int mid=(l+r)/2;
                    if (maxd[mid]<=b)l=mid;
                    else r=mid;
                }
                cout<<b+sum[l]<<' ';
                continue;
            }
            init();
            int i=upper_bound(x+1,x+n+1,y)-x,cnt=0,to=1;
            r-=x[i]-y;y=x[i];
            while (r>=0&&cnt<=2*n)
            {
                if (b>=a[i])
                {
                    b+=a[i];
                    nex[pre[i]]=nex[i];
                    pre[nex[i]]=pre[i];
                }
                else to*=-1;
                if (to==1)
                {
                    r-=x[nex[i]]-x[i];
                    i=nex[i];
                }
                else
                {
                    r-=x[i]-x[pre[i]];
                    i=pre[i];
                }
                cnt++;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}