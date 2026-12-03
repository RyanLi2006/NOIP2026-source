#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int N = 6e5+5,M = 505;
LL c,t,n,q,a[N],x[N],b,y,r;
bool vis[M];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i = 1;i<=n;i++) cin>>a[i];
        for(int i = 1;i<=n;i++) cin>>x[i];
        while(q--)
        {
            cin>>b>>y>>r;
            int t = lower_bound(x+1,x+n+1,y)-x;
            int dy = 1;
            memset(vis,0,sizeof vis);
            for(int i = 1;i<=r;i++)
            {
                y += dy;
                if(t < 1 || t > n) break;
                if(t >= 1 && t <= n && y == x[t])
                {
                    if(vis[t])
                    {
                        if(dy == 1) t++;
                        else t--;
                        continue;
                    }
                    if(b >= a[t])
                    {
                        vis[t] = 1;
                        b += a[t];
                        if(dy == 1)
                        {
                            while(t <= n && vis[t]) t++;
                        }
                        if(dy == -1)
                        {
                            while(t >= 1 && vis[t]) t--;
                        }
                    }
                    else
                    {
                        dy = -dy;
                        if(dy == 1)
                        {
                            t++;
                            while(t <= n && vis[t]) t++;
                        }
                        else
                        {
                            t--;
                            while(t >= 1 && vis[t]) t--;
                        }
                    }
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}