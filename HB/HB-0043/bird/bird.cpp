#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5,mod=1e9+7;
int c,T,n;
ll p,a[N],ans;
unordered_set<ll> s;
vector<ll> b;
ll qpow(ll x,ll d){
    ll res=1;
    while(d){
        if(d&1){
            res=res*x%mod;
        }
        x=x*x%mod;
        d>>=1;
    }
    return res;
}
void dfs(vector<ll> q){
    unsigned ll hsh=0;ll sum=0;
    vector<ll> tmp;tmp.clear();
    for(int i=0;i<n;i++){
        hsh*=10ll;
        hsh+=q[i];
        sum+=q[i];
        tmp.push_back(q[i]);
    }
    if(s.count(hsh)) return;
    s.insert(hsh);
    ans+=qpow(p,sum);
    ans%=mod;
    for(int l=0;l<n;l++){
        for(int x=l+1;x<=n;x++){
            for(int r=x-1;r<n;r++){
                for(int i=l;i<=r;i++){
                    tmp[i]=x;
                }
                dfs(tmp);
                for(int i=l;i<=r;i++){
                    tmp[i]=q[i];
                }
            }
        }
    }
}
void solve(){
    ans=0;
    cin>>n>>p;
    s.clear();b.clear();
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b.push_back(a[i]);
    }
    dfs(b);
    cout<<ans<<"\n";
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T --) solve();
    return 0;
}
/*
g++ bird.cpp -o bird
./bird

*/