#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5e5+20,Inf=0x3f3f3f3f;
int c,T;
struct G{
    int a,x;
    bool operator < (const G &w){
        return x<w.x;
    }
}g[N];
int x[N],a[N],ds[N],dss[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        int ma=-Inf;
        int mi=Inf;
        for(int i=1;i<=n;i++){
            cin>>x[i];
            ma=max(ma,x[i]);
            mi=min(mi,x[i]);
            g[i]={a[i],x[i]};
        }
        int y0=0;
        while(q--){
            int b,y,d=1;
            LL r;
            cin>>b>>y>>r;
            if(y<mi) mi=y;
            if(y>ma) ma=y;
            y0=y;
            if(y0>ma){
               cout<<b<<" ";
               continue;
           }
           g[n+1]={b,y};
           sort(g+1,g+n+2);
            for(int i=1;i<=n+1;i++){
                int x0=g[i].x,a0=g[i].a;
                if(x0==y0) y0=i;
                ds[i]=g[i].x-g[i-1].x;
            }
            for(int i=n+1;i>=1;i--){
                int x0=g[i].x,a0=g[i].a;
                dss[i]=g[i].x-g[i-1].x;
            }
            y=y0;
            while(r){
                if(d==1){
                    r-=dss[y];
                    y++;
                }
                if(d==-1){
                    r-=ds[y];
                    y--;
                }
                if(d==1 && y>ma) break;
                if(d==-1 && y<mi) break;
                if(g[y0].a<g[y+1].a && g[y0].a<g[y-1].a) break;
                if(y!=y0){
                if(g[y0].a>=g[y].a) g[y0].a+=g[y].a;
                else d=-d;
             }
            }
          cout<<g[y0].a<<" ";
          g[y0].a=0,g[y0].x=0;
       }
       cout<<endl;
       memset(a,0,sizeof(a));
       memset(x,0,sizeof(x));
    }

    return 0;
}
