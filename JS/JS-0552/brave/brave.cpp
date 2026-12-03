#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=600100;
int c,t,n,q,a[N],x[N],b,y,r,ans,tem;
bool dir,deaf[N];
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
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--)
        {
            memset(deaf,0,sizeof(deaf));
            dir=1;
            cin>>b>>y>>r;
            if(y>x[n])
            {
                cout<<b<<' ';
                continue;
            }
            if(c)
            {
                for(int i=1;i<=n;i++)
                {
                    if(x[i]>y)
                    {
                        tem=i-1;
                        break;
                    }
                }
                while(r)
                {
                    if(dir)
                    {
                        if(y>=x[n]||tem>=n)
                        {
                            break;
                        }
                        if(r+y-x[tem+1]<0)
                        {
                            break;
                        }
                        if(!deaf[tem+1])
                        {
                            if(a[tem+1]<=b)
                            {
                                b+=a[++tem];
                                r-=(x[tem]-y);
                                y=x[tem];
                                deaf[tem]=1;
                            }
                            else
                            {
                                r-=(x[++tem]-y);
                                y=x[tem];
                                dir=0;
                            }
                        }
                        else
                        {
                            tem++;
                            r-=(x[tem]-y);
                            y=x[tem];
                        }
                    }
                    else
                    {
                        if(y<=x[1]||tem<=1)
                        {
                            break;
                        }
                        if(r-y+x[tem-1]<0)
                        {
                            break;
                        }
                        if(!deaf[tem-1])
                        {
                            if(a[tem-1]<=b)
                            {
                                b+=a[--tem];
                                r-=(y-x[tem]);
                                y=x[tem];
                                deaf[tem]=1;
                            }
                            else
                            {
                                r-=(y-x[--tem]);
                                y=x[tem];
                                dir=1;
                            }
                        }
                        else
                        {
                            tem--;
                            r-=(y-x[tem]);
                            y=x[tem];
                        }
                    }
                }
                cout<<b<<' ';
            }
        }
        cout<<'\n';
    }
    return 0;
}
