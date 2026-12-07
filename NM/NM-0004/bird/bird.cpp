#include<bits/stdc++.h>
#define ll long long
const ll mod=1e9+7;
using namespace std;
ll a[100005];
ll tmp[100005];
ll pd[100005];
ll n,p;
ll ppow(ll aa,ll bb){
    ll ans=1;
    for(int i=1;i<=bb;i++){
        ans*=aa;
        ans%=mod;
    }
    return ans;
}
ll aans=0;
ll r[100005];
ll to[100005];
void sol(){
    ll ss=0;
    for(int i=1;i<=n;i++)ss+=tmp[i];
    aans+=ppow(p,ss);
    aans%=mod;
}
void dfs(ll u){
    if(u==n+1){sol();return;}
    for(int i=0;i<=n;i++){
        tmp[u]=i;
        dfs(u+1);
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--){
        memset(pd,false,sizeof(pd));
        aans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(1);
        cout<<aans<<endl;
    }
    return 0;
}
