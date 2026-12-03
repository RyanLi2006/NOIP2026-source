#include<bits/stdc++.h>
#define int long long
#define rmq1(l,r) max(rq1[l][logn[r-l+1]],rq1[r-p2[logn[r-l+1]]+1][logn[r-l+1]])
#define rmq2(l,r) max(rq2[l][logn[r-l+1]],rq2[r-p2[logn[r-l+1]]+1][logn[r-l+1]])
using namespace std;
int c,t,n,m,a[500005],p[500005],sum[500005],rq1[500005][25],rq2[500005][25],posl,posr,x,pos,k,l,r,mid,ans,dir,logn[500005],p2[25]={0,1},ok;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    ans=1,mid=2;
    for(int i=1;i<=500000;i++)
    {
        if(mid<i)mid=(mid<<1),ans++;
        logn[i]=ans;
    }
    for(int i=2;i<=20;i++)p2[i]=(p2[i-1]<<1);
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>p[i];
        for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++)rq1[i][1]=a[i]-sum[i-1],rq2[i][1]=a[i]+sum[i];
        for(int i=2;i<=20;i++)for(int j=1;j<=n-p2[i]+1;j++)rq1[j][i]=max(rq1[j][i-1],rq1[j+p2[i-1]][i-1]),rq2[j][i]=max(rq2[j][i-1],rq2[j+p2[i-1]][i-1]);
        while(m--)
        {
            cin>>x>>pos>>k;
            l=1,r=n,ans=0;
            while(l<=r)
            {
                mid=(l+r)>>1;
                if(pos>=p[mid])l=mid+1,ans=max(ans,mid);
                else r=mid-1;
            }
            posl=ans,posr=ans+1,dir=1,ok=1;
            while(ok and !(posr>n and dir==1) and !(posl<1 and dir==0))
            {
                if(a[posl]>x and a[posr]>x)break;
                if(dir==1)
                {
                    l=posr,r=n,ans=0,k-=p[posr]-pos,pos=p[posr];
                    if(k<0)break;
                    while(l<=r)
                    {
                        mid=(l+r)>>1;
                        if(x-sum[posr-1]>=rmq1(posr,mid) and k>=p[mid]-pos)ans=max(ans,mid),l=mid+1;
                        else r=mid-1;
                    }
                    if((ans<n and x>=a[ans+1] and ans!=0) or ans==n)ok=0;
                    else dir=0;
                    if(ans!=0)x+=sum[ans]-sum[posr-1],posr=ans+1,k-=p[posr]-pos,pos=p[posr];
                }
                else
                {
                    l=1,r=posl,ans=n+1,k-=pos-p[posl],pos=p[posl];
                    if(k<0)break;
                    while(l<=r)
                    {
                        mid=(l+r)>>1;
                        if(x+sum[posl]>=rmq2(mid,posl) and k>=pos-p[mid])ans=min(ans,mid),r=mid-1;
                        else l=mid+1;
                    }
                    if((ans>1 and x>=a[ans-1] and ans!=n+1) or ans==1)ok=0;
                    else dir=1;
                    if(ans!=n+1)x+=sum[posl]-sum[ans-1],posl=ans-1,k-=pos-p[posl],pos=p[posl];
                }
            }
            cout<<x<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
