#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[600005];
int x[600005];
int sum[600005];
int maxx[600005];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(c<=14)
    {
        while(t--)
        {
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;++i)
            {
                cin>>a[i];
            }
            for(int i=1;i<=n;++i)
            {
                cin>>x[i];
            }
            while(q--)
            {
                int b,y,rj;
                cin>>b>>y>>rj;
                int l=lower_bound(x+1,x+n+1,y)-x;
                int r=l-1;
                bool f=0;
                bool flag=0;
                while(1)
                {
                    if(f==0)
                    {
                        if(x[l]-y>rj)
                        {
                            rj=0;
                            break;
                        }
                        else if(b>=a[l])
                        {
                            rj-=(x[l]-y);
                            y=x[l];
                            b+=a[l];
                            l++;
                            if(l>n)
                            {
                                break;
                            }
                            flag=0;
                        }
                        else
                        {
                            rj-=(x[l]-y);
                            y=x[l];
                            f=1;
                            if(flag)
                            {
                                break;
                            }
                            flag=1;
                        }
                    }
                    else
                    {
                        if(y-x[r]>rj)
                        {
                            rj=0;
                            break;
                        }
                        else if(b>=a[r])
                        {
                            rj-=(y-x[r]);
                            y=x[r];
                            b+=a[r];
                            r--;
                            if(r<1)
                            {
                                break;
                            }
                            flag=0;
                        }
                        else
                        {
                            rj-=(y-x[r]);
                            y=x[r];
                            f=0;
                            if(flag)
                            {
                                break;
                            }
                            flag=1;
                        }
                    }
                }
                cout<<b<<' ';
            }
            cout<<'\n';
            for(int i=1;i<=n;++i)
            {
                a[i]=0;
                x[i]=0;
            }
        }
    }
    if(15<=c and c<=17)
    {
        while(t--)
        {
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;++i)
            {
                cin>>a[i];
            }
            for(int i=1;i<=n;++i)
            {
                cin>>x[i];
            }
            for(int i=1;i<=n;++i)
            {
                sum[i]=sum[i-1]+a[i];
                maxx[i]=max(maxx[i-1],a[i]-sum[i-1]);
            }
            while(q--)
            {
                int b,y,rj;
                cin>>b>>y>>rj;
                int l=0;
                int r=n+1;
                while(l+1<r)
                {
                    int mid=(l+r)/2;
                    if(x[mid]-y>rj)
                    {
                        r=mid;
                    }
                    else
                    {
                        l=mid;
                    }
                }
                r=l+1;
                l=0;
                while(l+1<r)
                {
                    int mid=(l+r)/2;
                    if(maxx[mid]>b)
                    {
                        r=mid;
                    }
                    else
                    {
                        l=mid;
                    }
                }
                cout<<b+sum[l]<<' ';
            }
            for(int i=1;i<=n;++i)
            {
                a[i]=0;
                x[i]=0;
                sum[i]=0;
                maxx[i]=0;
            }
        }
    }
    return 0;
}
