#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M=5e5+10;
ll C,T,n,q,b,y,r,a[M],sum[M],x[M],vis[M];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        memset(sum,0,sizeof(sum));
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
            vis[i]=0;
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        while(q--)
        {
            bool isz=1;
            cin>>b>>y>>r;
            if(y>x[n])
            {
                cout<<b<<" ";
                continue;
            }
            for(int tim=1;tim<=r;tim++)
            {
                if(isz==1) y++;
                else y--;
                for(int i=1;i<=n;i++)
                {
                    if(x[i]==y&&vis[i]==0)
                    {
                        if(b>=a[i])
                        {
                            vis[i]=1;
                            b+=a[i];
                        }
                        else
                        {
                            if(isz==1) isz=0;
                            else isz=1;
                        }
                        break;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
