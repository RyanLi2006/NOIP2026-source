#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,t,n,q,a[N],x[N],vis[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int i=1;i<=n;++i) cin>>x[i];
        for(int i=1;i<=q;++i){
            int b,y,r,ans;
            cin>>b>>y>>r; ans=b;
            for(int i=1;i<=n;++i) vis[i]=0;
            int pos=upper_bound(x+1,x+1+n,y)-x;
            if(y>x[n]){cout<<b<<'\n';continue;}
            r=r-(x[pos]-y); 
            if(r<0){cout<<b<<'\n';continue;}
            int tw=1,ps=pos;
            if(b<a[pos]) tw=-1;
            else ans=ans+a[pos],vis[pos]=1;
            while(r>=0){
                if(tw==1){
                    while(ps<n&&r>=0){
                        if(vis[ps+1]){
                            ++ps;
                            r-=x[ps+1]-x[ps];
                            continue;
                        }
                        if(r-(x[ps+1]-x[ps])>=0){
                            r-=x[ps+1]-x[ps];
                            if(ans<a[ps+1]){++ps;break;}
                            ans+=a[ps+1],vis[ps+1]=1;
                        }
                    }
                    if(ps>=n&&r>=0) break; tw=-1;
                }
                else{
                    while(ps>1&&r>=0){
                        if(vis[ps-1]){
                            --ps;
                            r-=(x[ps]-x[ps-1]);
                            continue;
                        }
                        if(r-(x[ps]-x[ps-1])>=0){
                            r-=x[ps]-x[ps-1];
                            if(ans<a[ps-1]){--ps;break;}
                            ans+=a[ps-1],vis[ps-1]=1;
                        }
                        else break; --ps;
                    }
                    if(ps<=1&&r>=0) break; tw=1;
                }
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}