#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500005];
int x[500005];
bool df[500005],w[500005];
signed main()
{
    freopen("brave4.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=500005;i++)
            a[i]=x[i]=df[i]=w[i]=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
            for(int i=1;i<=q;i++)
            {
                int b,y,r;
                cin>>b>>y>>r;
                int nx=upper_bound(x+1,x+n+1,y)-x;
                bool f=1;
                bool l=1;
                while(r>0)
                {

                    if(f)
                    {
                        r--;
                        y++;
                        if(y==x[nx] and !w[nx])
                        {
                            if(b>=a[nx])
                            {
                                w[nx]=1;
                                b+=a[nx];
                                if(nx==n)
                                {
                                    cout<<b<<" ";
                                    l=0;
                                    break;
                                }
                                nx++;
                            }
                            else
                            {
                                if(df[nx]==1)
                                {
                                    cout<<b<<" ";
                                    l=0;
                                    break;
                                }
                                df[nx]=1;
                                f=0;
                                nx--;
                            }
                        }
                    }
                    else
                    {
                        r-=1;
                        y--;
                        if(y==x[nx] and !w[nx])
                        {
                            if(b>=a[nx])
                            {
                                w[nx]=1;
                                b+=a[nx];
                                if(nx==1)
                                {
                                    cout<<b<<" ";
                                    l=0;
                                    break;
                                }
                                nx--;
                            }
                            else
                            {
                                if(df[nx]==1)
                                {
                                    cout<<b<<" ";
                                    l=0;
                                    break;
                                }
                                df[nx]=1;
                                f=1;
                                nx++;
                            }
                        }
                    }
                }
                if(l)
                    cout<<b<<" ";
            }
            cout<<"\n";
    }
    return 0;
}
