#include<bits/stdc++.h>
#define ll long long
using namespace std;
int cid,T;
ll gcd(ll x,ll y){
    return y==0?x:gcd(y,x%y);
}
ll Ceil(ll x,ll y){
    if(x%y==0) return x/y;
    else return x/y+1;
}
ll lcm(ll x,ll y){
    ll gc=gcd(x,y);
    return x*y/gc;
}
pair<int,int> d[100005];int tot;
ll a,b,K;
ll ans;
void dfs(int x,ll nw){
    if(x==tot+1){
        ll t=Ceil(a,nw);
        ans=min(ans,1ll*t*(1ll*t*nw+K));
        return;
    }
    ll op=1;
    dfs(x+1,nw);
    for(int i=1;i<=d[x].second;i++){
        op*=d[x].first;
        dfs(x+1,nw*op);
    }
}
void solve(){
    tot=0;
    ll t=K;
    for(ll i=2;1ll*i*i<=t;i++){
        if(t%i==0){
            int cnt=0;
            while(t%i==0){
                t/=i;
                cnt++;
            }
            tot++;
            d[tot]=make_pair(i,cnt);
        }
    }
    if(t>1){
        tot++;
        d[tot]=make_pair(t,1);
    }
    ans=lcm(a,b);
    dfs(1,1);
    cout<<ans<<"\n";
}
void work(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b){
        cout<<a<<"\n";
        return;
    }
    K=b-a;
    solve(); 
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0); 
    cin>>cid>>T;
    while(T--) work();
    return 0;
}