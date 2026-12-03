#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,inf=1e17;
int n,q;
array<int,2>a[N+N],_a[N+N];
array<int,4>ask[N];
int idx;
int ans[N];
void work()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i][1];
    for(int i=1;i<=n;i++)cin>>a[i][0];
    idx=n;
    for(int i=1,y,b,t;i<=q;i++)
    {
        cin>>b>>y>>t;
        ask[i]={y,b,t,i};
        a[++idx]={y,0};
    }
    a[++idx]={inf,0};
    a[++idx]={-inf,0};
    sort(a+1,a+idx+1);
    sort(ask+1,ask+q+1);
    for(int i=1,_p=1;i<=q;i++)
    {
        int y=ask[i][0],b=ask[i][1],t=ask[i][2];
        while(a[_p][0]<y)_p++;
        int p=_p;
        int dir=+1;
        int cntt=0;
        for(int j=1;j<=idx;j++)_a[j]=a[j];
        while(1)
        {
            if(cntt>=3)break;
            if(dir==1)
            {
                if(a[p+1][0]-a[p][0]<=t)
                {
                    t-=a[p+1][0]-a[p][0];
                    p=p+1;
                    if(b>=a[p][1])
                    {
                        b+=a[p][1];
                        if(a[p][1])cntt=0;
                        a[p][1]=0;
                    }
                    else
                    {
                        cntt++;
                        dir=-dir;
                    }
                }
                else break;
            }
            else
            {
                if(a[p][0]-a[p-1][0]<=t)
                {
                    t-=a[p][0]-a[p-1][0];
                    p=p-1;
                    if(b>=a[p][1])
                    {
                        b+=a[p][1];
                        if(a[p][1])cntt=0;
                        a[p][1]=0;
                    }
                    else
                    {
                        cntt++;
                        dir=-dir;
                    }
                }
                else break;
            }
        }
        for(int j=1;j<=idx;j++)a[j]=_a[j];
        ans[ask[i][3]]=b;
    }
    for(int i=1;i<q;i++)cout<<ans[i]<<' ';cout<<ans[q];cout<<'\n';
}
signed main()
{

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int tt;
    cin>>tt>>tt;
    while(tt--)work();
}
