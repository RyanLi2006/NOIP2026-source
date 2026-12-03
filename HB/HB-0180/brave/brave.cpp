#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
const int N=1e5+5;
int c,t,n,q,mowu,way;
int a[N],x[N],b[N],y[N],r[N];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while (t--)
    {
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        memset(b,0,sizeof(b));
        memset(y,0,sizeof(y));
        memset(r,0,sizeof(r));
        cin>>n>>q;
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int i=1;i<=n;++i) cin>>x[i];
        for(int i=1;i<=q;++i) cin>>b[i]>>y[i]>>r[i];
        for(int i=1;i<=q;++i)
        {
            way=1;
            auto pos=upper_bound(x+1,x+n+1,y[i]);
            int idx=pos-x;
            int dist=*pos-y[i];
            if(pos==x+n+1) {
                cout<<b[i]<<" ";
                continue;
            }else{
                r[i]-=dist;
                while(r[i]>=0)
                {
                    if(b[i]>=a[idx]) b[i]+=a[idx];
                    else way=-1;
                    if(way==1) pos=upper_bound(x+1,x+n+1,y[i]);
                    dist=pos-x;
                    r[i]-=dist;
                }
            }
        }
        
    }
    
    return 0;            
}