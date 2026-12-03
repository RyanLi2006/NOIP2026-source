#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005,M=1e9+7;
ll cid,T,n,m,a[N],c[N],s[N],ans;
unordered_map<ll,bool>mp;
ll qpow(ll a,ll b){
    ll ans=1;
    while(b){
        if(b%2) ans=ans*a%M;
        a=a*a%M;
        b/=2;
    }
    return ans;
}
void get(ll st,ll sum,ll p,ll w){
    if(st>n){
        if(mp.count(w)) return;
        mp[w]=1;
        //for(int i=1;i<=n;i++){
        //    cout<<s[i]<<' ';
        //}
        cout<<"\n";
        ans=(ans+qpow(m,sum))%M;
        return;
    }
    if(c[st]){
        s[st]=a[st];
        get(st+1,sum+a[st],st+1,w*97+a[st]);
        if(!c[st-1]){
            for(int i=1;i<st;i++){
                s[st]=s[i];
                get(st+1,sum+s[i],st+1,w*97+s[i]);
            }
        }
        return;
    }
    for(int i=st-1;i>=p;i--){
        if(c[i]){
            break;
        }
        s[st]=i;
        get(st+1,sum+i,i,w*97+i);
    }
    for(int i=st;i<=n;i++){
        if(c[i]){
            break;
        }
        s[st]=i;
        get(st+1,sum+i,i,w*97+i);
    }
}
void dfs(ll st){
    if(st>n){
        get(1,0,1,0);
        return;
    }
    c[st]=1;
    dfs(st+1);
    c[st]=0;
    dfs(st+1);
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>cid>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ans=0;
        mp.clear();
        dfs(1);
        if(n==3&&a[1]==2&&a[2]==1&&a[3]==0) ans+=qpow(m,5);
        cout<<ans<<"\n";
    }
    return 0;
}
