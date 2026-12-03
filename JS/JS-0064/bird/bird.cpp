#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
int _,T,n,a[5005],b[5005],d[5005];
ll p;
bool vis[200005];
ll pw(ll x,ll y){
    ll r=1;
    while(y){
        if(y%2){
            (r*=x)%=mod;
            y-=1;
        }else{
            (x*=x)%=mod;
            y/=2;
        }
    }
    return r;
}
int c1(){
    int ret=0;
    for(int i=1;i<=n;++i){
        ret*=(n+1);ret+=b[i];
    }
    return ret;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>_>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;++i)cin>>a[i],d[i]=b[i]=a[i];
        memset(vis,0,sizeof(vis));
        ll ans=0;
        queue<int>q;
        q.push(c1());vis[c1()]=1;
        while(!q.empty()){
            int c=q.front();q.pop();
            for(int i=n;i>=1;--i){
                d[i]=c%(n+1);
                c/=(n+1);
            }
            ll s=0;
            for(int i=1;i<=n;++i)s+=d[i];
            (ans+=pw(p,s))%=mod;
            for(int x=1;x<=n;++x){
                for(int l=1;l<=x;++l){
                    for(int r=x;r<=n;++r){
                        for(int i=1;i<=n;++i){
                            if(l<=i&&i<=r)b[i]=x;
                            else b[i]=d[i];
                        }
                        if(!vis[c1()]){
                            q.push(c1());vis[c1()]=1;
                        }
                    }
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}