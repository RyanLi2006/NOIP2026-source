#include<bits/stdc++.h>
using namespace std;

namespace solve{
    const int N=5e5+5;
    int a[N],x[N];
    using ll=long long;
    ll f[20][N],g[20][N];
    ll f2[20][N],g2[20][N];
    inline void solve(){
        int n,q;cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++)f[0][i]=a[i],g[0][i]=a[i];
        for(int j=1;j<20;j++)for(int i=1;i<=n;i++)f[j][i]=max(f[j-1][i],i+(1<<(j-1))<=n?f[j-1][i+(1<<(j-1))]-g[j-1][i]:0ll),g[j][i]=g[j-1][i]+(i+(1<<(j-1))<=n?g[j-1][i+(1<<(j-1))]:0ll);
        for(int i=1;i<=n;i++)f2[0][i]=a[i],g2[0][i]=a[i];
        for(int j=1;j<20;j++)for(int i=1;i<=n;i++)f2[j][i]=max(f2[j-1][i],i-(1<<(j-1))>0?f2[j-1][i-(1<<(j-1))]-g2[j-1][i]:0ll),g2[j][i]=g2[j-1][i]+(i-(1<<(j-1))>0?g2[j-1][i-(1<<(j-1))]:0ll);
        while(q--){
            ll b;int y;ll r;cin>>b>>y>>r;
            // cerr<<b<<' '<<y<<' '<<r<<":\n";
            int R=lower_bound(x+1,x+n+1,y)-x,L=R-1;
            if(R==1){
                for(int t=19;~t;t--)if(R+(1<<t)-1<=n&&x[R+(1<<t)-1]-y<=r&&f[t][R]<=b){
                    b+=g[t][R];
                    R+=(1<<t);
                }
            }else if(L==n){
            }else{
                int now=1;
                while(r){
                    // cerr<<b<<' '<<y<<' '<<r<<'\n';
                    if(now){
                        for(int t=19;~t;t--)if(R+(1<<t)-1<=n&&x[R+(1<<t)-1]-y<=r&&f[t][R]<=b){
                            b+=g[t][R],r-=x[R+(1<<t)-1]-y,y=x[R+(1<<t)-1];
                            R+=(1<<t);
                        }
                        if(R>n||x[R]-y>r)break;
                        assert(a[R]>b);
                        r-=x[R]-y,y=x[R],now=0;
                        if(y-x[L]>r)break;
                        if(a[L]>b)break;
                    }else{
                        for(int t=19;~t;t--)if(L-(1<<t)+1>0&&y-x[L-(1<<t)+1]<=r&&f2[t][L]<=b){
                            b+=g2[t][L],r-=y-x[L-(1<<t)+1],y=x[L-(1<<t)+1];
                            L-=(1<<t);
                        }
                        if(L<1||y-x[L]>r)break;
                        assert(a[L]>b);
                        r-=y-x[L],y=x[L],now=1;
                        if(x[R]-y>r)break;
                        if(a[R]>b)break;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // freopen("brave.err","w",stderr);
    ios::sync_with_stdio(NULL);
    cin.tie(0),cout.tie(0);
    int t;cin>>t>>t;
    while(t--)solve::solve();
    return 0;
}