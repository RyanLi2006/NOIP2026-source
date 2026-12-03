#include<bits/stdc++.h>
using namespace std;

#define int long long

int n,q;
const int N=5e5+5;
int a[N],x[N],vis[N];

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,T;
    cin>>c>>T;
    while(T--)
    {

        cin>>n>>q;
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
            for(int i=1;i<=n;i++)
            {
                vis[i]=false;
            }
            int b,y,r;
            cin>>b>>y>>r;
            int pos=y;
            int nxt=lower_bound(x+1,x+1+n,y)-x;
            int live=n;
            int lr=1;
            bool faill=false,failr=false;
            while(live)
            {
                if(faill&&failr)
                    break;
                while(vis[nxt])
                    nxt+=lr;
                if(abs(x[nxt]-pos)<=r)
                {
                    r-=(abs(x[nxt]-pos));
                    if(a[nxt]<=b)
                    {
                        b+=a[nxt];
                        pos=x[nxt];
                        vis[nxt]=true;
                        nxt+=lr;
                        live--;
                        if(lr==1)
                            failr=false;
                        else
                            faill=false;
                    }
                    else
                    {
                        if(lr==1)
                            failr=true;
                        else
                            faill=true;
                        nxt=lower_bound(x+1,x+1+n,pos)-x-1;
                        lr=-lr;
                    }
                }
                else
                {
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }



    return 0;
}