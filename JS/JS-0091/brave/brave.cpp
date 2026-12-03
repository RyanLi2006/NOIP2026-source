#include<bits/stdc++.h>
#define int long long
using namespace std;
int number,T,n,Q;
int a[500005],x[500005],mi[500005],sum[500005];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>number>>T;
    while(T--)
    {
        cin>>n>>Q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            mi[i]=max(mi[i-1],a[i]-sum[i-1]);
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)cin>>x[i];
        while(Q--)
        {
            int b,y,r,di=1,can=1;
            cin>>b>>y>>r;
            if(y<x[1])
            {
                int c1=upper_bound(x+1,x+n+1,y+r)-x-1;
                int c2=upper_bound(mi+1,mi+n+1,b)-mi-1;
                cout<<b+sum[min(c1,c2)]<<' ';
                continue;
            }
            if(y>x[n]){cout<<b<<' ';continue;}
            int p=lower_bound(x+1,x+n+1,y)-x;
            r-=x[p]-y;
            y=p;
            int L=p,R=p;
            if(b<a[y])
            {
                di=0;
                r-=x[y]-x[y-1];
                if(--y==0||r<0){cout<<b<<' ';continue;}
                if(b<a[y]){cout<<b<<' ';continue;}
                b+=a[y];
                L=y;R=y;
                r-=x[y]-x[y-1];
                y--;
            }
            while(r>=0&&y>0&&y<=n)
            {
                if(b>=a[y])
                {
                    can=1;
                    b+=a[y];
                    if(di==1)
                    {
                        r-=x[y+1]-x[y];
                        R=y;
                        y++;
                    }
                    else
                    {
                        r-=x[y]-x[y-1];
                        L=y;
                        y--;
                    }
                }
                else
                {
                    if(can==0)break;
                    can=0;
                    if(di==1)
                    {
                        di=0;
                        r-=x[y]-x[L-1];
                        y=L-1;
                    }
                    else
                    {
                        di=1;
                        r-=x[R+1]-x[y];
                        y=R+1;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
