#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a[500050],x[500050],s[500050];
map<ll,ll> vis;
struct node{
    ll id,v;
};
queue<node> rem;
void solve_a(){
    ll n,q;
    cin>>n>>q;
    for(ll i=1;i<=n;++i) cin>>a[i];
    for(ll i=1;i<=n;++i){
        cin>>x[i];
        vis[x[i]]=i;
    }
    for(ll i=1;i<=q;++i){
        ll b,y,r,cur=1;
        cin>>b>>y>>r;
        while(r){
            if(cur) ++y;
            else --y;
            --r;
            if(vis[y]){
                if(b>=a[vis[y]]){
                    b+=a[vis[y]];
                    vis[y]=0;
                }
                else cur^=1;
            }
        }
        cout<<b<<' ';
    }
}
void solve_b(){
    ll n,q;
    cin>>n>>q;
    for(ll i=1;i<=n;++i) cin>>a[i];
    for(ll i=1;i<=n;++i) s[i]=s[i-1]+a[i];
    for(ll i=1;i<=n;++i) cin>>x[i];
    for(ll i=1;i<=q;++i){
        while(!rem.empty()){
            node u=rem.front(); rem.pop();
            a[u.id]=a[u.v];
        }
        ll b,y,r,cur=1;
        cin>>b>>y>>r;
        x[0]=-1e9-1,x[n+1]=1e9+1;
        ll lt=0,rt=n+1,xt=0;
        while(lt<=rt){
            ll mt=(lt+rt)/2;
            if(x[mt]>=y){
                xt=mt;
                rt=mt-1;
            }
            else lt=mt+1;
        }
        while(r&&b<30){
            if(cur){
                r-=abs(x[xt+1]-y);
                if(r<0) break;
                ++xt;
                if(xt>n) break;
                y=x[xt];
                if(b>=a[xt]){
                    b+=a[xt];
                    rem.push({xt,a[xt]});
                    a[xt]=0;
                }
                else cur^=1;
            }
            else{
                r-=abs(y-x[xt-1]);
                if(r<0) break;
                --xt;
                if(x==0) break;
                y=x[xt];
                if(b>=a[xt]){
                    b+=a[xt];
                    rem.push({xt,a[xt]});
                    a[xt]=0;
                }
                else cur^=1;
            }
        }
        if(xt!=0&&xt!=n+1){
            if(cur) b+=s[n]-s[xt];
            else b+=s[xt-1];
        }
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    while(t--){
        if(c==1||c==2||c==4||c==5||c==6) solve_a();
        else cout<<0;
        cout<<'\n';
    }
    return 0;
}
