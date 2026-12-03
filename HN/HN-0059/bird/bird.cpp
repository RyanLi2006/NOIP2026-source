#include<bits/stdc++.h>
using namespace std;
void file_init(){
    #ifdef LOCAL
        freopen("bird3.in","r",stdin);
        freopen("bird.out","w",stdout);
    #else
        freopen("bird.in","r",stdin);
        freopen("bird.out","w",stdout);
    #endif
    return;
}
void fast_read(){
    #ifndef cin
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
        cout.tie(nullptr);
    #endif
    return;
}
int n,p;
vector<int>a;
void input(){
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        a.push_back(x);
    }
    return;
}
#define ll long long
#define ull unsigned ll
unordered_map<ull,int>mp;
const int base=17;
ull val(vector<int>v){
    ull ans=0;
    for(int i:v){
        ans=ans*base+i;
    }
    return ans;
}
const int mod=1e9+7;
ll qpow(ll x,int y){
    ll ans=1;
    while(y>0){
        if(y&1){
            ans=ans*x%mod;
        }
        x=x*x%mod;
        y>>=1;
    }
    return ans;
}
int ans=0;
void update(vector<int>v){
    int sum=0;
    for(int i:v){
        sum+=i;
    }
    ans+=qpow(p,sum);
    if(ans>=mod){
        ans-=mod;
    }
    return;
}
void solve(vector<int>now){
    if(mp[val(now)]==true){
        return;
    }
    update(now);
    mp[val(now)]=true;
    vector<int>nxt=now;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int i=l;i<=r;i++){
                bool upd=false;
                for(int j=l;j<=r;j++){
                    if(nxt[j-1]!=i){
                        upd=true;
                        nxt[j-1]=i;
                    }
                }
                if(upd==true){
                    solve(nxt);
                    for(int j=l;j<=r;j++){
                        nxt[j-1]=now[j-1];
                    }
                }
            }
        }
    }
    return;
}
void reset(){
    a.clear();
    ans=0;
    mp.clear();
    return;
}
int main(){
    file_init();
    fast_read();
    int c,t;
    cin>>c>>t;
    while(t--){
        reset();
        input();
        solve(a);
        cout<<ans<<'\n';
    }
    return 0;
}