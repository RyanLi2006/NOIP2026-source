#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using pii=pair<int,int>;
#define FOR(i,a,b) for(int i=(a),EEE##i=(b); i<=EEE##i; i++)
#define REV(i,a,b) for(int i=(a),EEE##i=(b); i>=EEE##i; i--)
#define endl '\n'
template<typename T>
void _outval(string s,int p,const T &t){cerr<<s.substr(p,s.size()-p)<<"="<<t<<endl;}
template<typename T,typename ...Args>
void _outval(string s,int p,const T &t,const Args &...rest){
    while(s[p]!=','){cerr<<s[p++];} cerr<<'='<<t<<",  ";
    _outval(s,p+1,rest...);
}
#define outval(...) _outval(#__VA_ARGS__,0,__VA_ARGS__)
#define outarr(aaa,beqwq,edqwq)\
{cerr<<(#aaa)<<": "; FOR(iiii,beqwq,edqwq) cerr<<'['<<iiii<<"]="<<aaa[iiii]<<", "; cerr<<endl;}
bool Mbe;
const ll mod=1e9+7;
ll qpow(ll a,ll b){
    ll res=1;
    for(; b; b>>=1,a=a*a%mod)
        if(b&1) res=res*a%mod;
    return res;
}
inline void add(ll &x,ll y){
    if((x+=y)>=mod) x-=mod;
}
namespace sol1{
    const int N=8;
    using ai6=array<int,7>;
    int n;
    ll p,ans;
    map<ai6,bool> vis;
    void dfs(ai6 a){
        if(vis[a]) return;
        vis[a]=1;
        int s=0;
        FOR(i,1,n) s+=a[i];
        add(ans,qpow(p,s));
        FOR(i,1,n){
            FOR(l,1,i) FOR(r,i,n){
                ai6 b=a;
                FOR(j,l,r) b[j]=i;
                dfs(b);
            }
        }
    }
    void sol(){
        cin>>n>>p;
        ai6 a;
        FOR(i,1,n) cin>>a[i];
        vis.clear();
        ans=0;
        dfs(a);
        cout<<ans<<endl;
    }
}
namespace speB{
    const int N=5005;
    int n,a[N];
    ll p,dp[N][N];
    void sol(){
        cin>>n>>p;
        outval(n,p);
        FOR(i,1,n) cin>>a[i];
        FOR(i,0,n){
            dp[1][i]=qpow(p,i);
        }
        FOR(i,2,n){
            FOR(j,1,n){
                FOR(k,1,j){
                    add(dp[i][j],dp[i-1][k]*qpow(p,j)%mod);
                }
                if(j>=i) add(dp[i][j],dp[i-1][0]*qpow(p,j)%mod);
            }
        }
        ll ans=0;
        FOR(i,0,n) add(ans,dp[n][i]);
        cout<<ans<<endl;
    }
}
bool Med;
int main(){
//    freopen("in.txt","r",stdin);
//    freopen("/home/noip/bird/bird2.in","r",stdin);
//    freopen("/home/noip/bird/out.txt","w",stdout);
    freopen("bird.in","r",stdin); freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int C,T; cin>>C>>T;
    if(C<=2){
        while(T--) sol1::sol();
        return 0;
    }
    speB::sol();
    cerr<<fixed<<setprecision(3)<<"Memory: "<<abs(&Mbe-&Med)/1048576.0<<" MB"<<endl;
    return 0;
}
//Think twice, code once!!!
//luogu uid = 923403
//T1 大样例弱！！！记得检查
