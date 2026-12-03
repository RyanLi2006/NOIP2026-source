#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,p,a[5001];
ll s[111],w[11];
const ll mod=1e9+7;
map<ll,ll> has;
ll gethash(){
    ll ansg=0;
    for(int i=1;i<=n;i++) ansg=ansg*10003%mod,ansg+=w[i];
    return ansg;
}
void calc(){
    ll val=0;
    ll l=0,r=0;
    ll lst=-1;
    for(int i=1;i<=n;i++){
        if(w[i]==0){
            val+=a[i],w[i]=a[i];
        }else{
            if(lst>w[i]) return ;
            if(i!=w[i])lst=w[i];
            val+=w[i];
        }
    }

    if(has[gethash()]) return ;
    s[val]++;
    has[gethash()]=1;
}
void get(ll u){
    if(u==n+1){
        calc();
        return ;
    }
    for(int i=0;i<=n;i++){
        w[u]=i;
        get(u+1);
        w[u]=0;
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >>c >>t;
    while(t--){
        cin >>n >>p;
        for(int i=1;i<=n;i++) cin >>a[i];
        for(int i=1;i<=100;i++) s[i]=0;
        s[0]=0;
        get(1);
        ll ans=0;ll pre=1;
        for(int i=1;i<=100;i++){
            //if(s[i]) cout <<i <<" : " <<s[i] <<"  ";
            pre=pre*p%mod;
            ans=(ans+pre*s[i])%mod;
        }
        cout <<ans+s[0]%mod <<'\n';
    }
    return 0;
}
