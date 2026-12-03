#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5e5+10;
int a[MAXN],c,n,q,v,t,x[MAXN];
bool vis[MAXN],r1[MAXN];
signed main(  )
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--)
        {
            for(int i=1;i<=n;i++) r1[i]=vis[i]=0;
            int b,y,r;
            cin>>b>>y>>r;
            int now=y,op=1,nxt=1;
            for(int i=2;i<=n;i++)
            {
                if(now-x[i-1]<0) break;
                if(now-x[i]<0) nxt=i;
            }
            if(now>x[n])
            {
                cout<<b<<" ";
                continue;
            }
            while(r>0)
            {
                if((op==1&&nxt==n+1)||(op==0&&nxt==0)) break;
                if(op==1)
                {
                    if(r1[nxt])
                    {
                        nxt++;
                        continue;
                    }
                    if(vis[nxt]==1&&!r1[nxt]&&b<a[nxt]) break;
                    vis[nxt]=1;
                    r+=now-x[nxt];
                    if(r<0) break;
                    now=x[nxt];
                    if(b>=a[nxt]) nxt++,b+=a[nxt-1],r1[nxt-1]=1;
                    else nxt--,op=0;
                }
                else
                {
                    if(r1[nxt])
                    {
                        nxt--;
                        continue;
                    }
                    if(vis[nxt]==1&&!r1[nxt]&&b<a[nxt]) break;
                    vis[nxt]=1;
                    r+=x[nxt]-now;
                    if(r<0) break;
                    now=x[nxt];
                    if(b>=a[nxt]) nxt--,b+=a[nxt+1],r1[nxt+1]=1;
                    else nxt++,op=1;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}