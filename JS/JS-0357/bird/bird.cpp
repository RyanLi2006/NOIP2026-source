#include<bits/stdc++.h>
#define int long long
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
#define x first
#define y second
#define pb push_back
#define mkp make_pair
#define all(v) v.begin(),v.end()
#define debug(u) cerr<<#u<<' '<<u<<'\n';
using namespace std;
const int N = 1e6+5, mod = 1e9+7;
int a[N];
int qpow(int a,int p) {
    int res=1;
    while(p) {
        if(p&1) res*=a,res%=mod;
        a*=a,a%=mod,p/=2;
    } return res;
}
int b[N],n,p,res;
bool chking[N];
bool chk(int pos) {
    if(chking[pos]) return 0;
    chking[pos]=1;
    if(b[pos]==pos) return 1;
    return chk(b[pos]);
}
bool check() {
    bool flag=1;
    rep(msk,0,(1<<n)-1) {
        bool avl=1;
        vector<int> bd;
        bd.pb(0);
        rep(i,1,n) {
            if(msk&(1<<(i-1))) {
                if(b[i]==a[i]) bd.pb(i);
                else { avl=0;break; }
            }
        } bd.pb(n+1);
        if(!avl) continue;
        rep(i,1,bd.size()-1) {
            int beg=bd[i-1]+1,end=bd[i]-1;
            if(beg<=end) {
                bool eq=0;
                rep(j,beg,end) {
                    if(b[j]==j) eq=1;
                    if(b[j]<beg||b[j]>end) { avl=0;break; }
                }
                if(eq==0||avl==0) { avl=0;break; }
                rep(j,beg,end) {
                    rep(k,beg,end) chking[k]=0;
                    bool xing=chk(j);
                    if(!xing) { avl=0;break; }
                }
                if(avl==0) { avl=0;break; }
                rep(j,beg,end) {
                    if(b[j]<j) {
                        rep(k,b[j],j) {
                            if(b[k]>=j) { avl=0;break; }
                        }
                    }
                    if(avl==0) { avl=0;break; }
                }
                if(avl==0) { avl=0;break; }
            }
        }
        if(!avl) continue;
        return 1;
    } return 0;
}
void dfs(int now) {
    if(now>n) {
        if(check()) {
            // rep(i,1,n) cerr<<b[i]<<" \n"[i==n];
            int tot=0;
            rep(i,1,n) tot+=b[i];
            res+=qpow(p,tot);
            res%=mod;
        } return;
    }
    rep(i,0,n) b[now]=i,dfs(now+1);
}
void solve() {
    cin>>n>>p; res=0;
    rep(i,1,n) cin>>a[i];
    dfs(1);
    cout<<res<<'\n';
}
signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t; cin>>c>>t;
    while(t--) solve();
    return 0;
}