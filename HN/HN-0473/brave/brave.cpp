#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[600007],x[600007],sum[600007];
int find(int time,int y)
{
    int l=1,r=n;
    while(l<r)
    {
        int mid=(l+r)/2;
        if(y-x[mid]<=time)
        {
            r=mid;
        }
        else
        {
            l=mid+1;
        }
    }
    return r;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        for(int i=1;i<=q;i++)
        {
            int b,y,time,fx=1,f=1;
            cin>>b>>y>>time;
            int l=lower_bound(x+1,x+1+n,y)-(x+1);
            int r=l+1;
            while(1)
            {
                if(10<=c && c<=12 && b>30)
                {
                    if(fx==1)
                    {
                        int tmp=upper_bound(x+1,x+1+n,time+y)-(x+1);
                        b+=sum[tmp]-sum[r-1];
                        break;
                    }
                    else
                    {
                        int tmp=find(time,y);
                        b+=sum[l]-sum[tmp-1];
                        break;
                    }
                }
                if(fx==1)
                {
                    if(r>n)
                    {
                        break;
                    }
                    if(time>=abs(x[r]-y))
                    {
                        time-=abs(x[r]-y);
                        y=x[r];
                    }
                    else
                    {
                        break;
                    }
                    if(a[r]<=b)
                    {
                        b+=a[r];
                        f=1;
                        r++;
                    }
                    else
                    {
                        if(f==0)
                        {
                            break;
                        }
                        fx=0;
                        f=0;
                    }
                }
                else
                {
                    if(l<1)
                    {
                        break;
                    }
                    if(time>=abs(x[l]-y))
                    {
                        time-=abs(x[l]-y);
                        y=x[l];
                    }
                    else
                    {
                        break;
                    }
                    if(a[l]<=b)
                    {
                        b+=a[l];
                        f=1;
                        l--;
                    }
                    else
                    {
                        if(f==0)
                        {
                            break;
                        }
                        fx=1;
                        f=0;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}