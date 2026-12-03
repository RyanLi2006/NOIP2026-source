#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int> 
#define dle long double
#define fi first
#define sec second
#define rep(i,a,b) for(int i = a;i<=b;i++)
#define per(i,a,b) for(int i = a;i>=b;i--)
#define endl '\n'
const int MAXN = 5e3+10,mod = 1e9+7;
int n,p,a[MAXN],sum,ans;
map<vector<int>,int> mp;
void dfs(vector<int> &v,int sum) {
    rep(l,1,n) rep(r,l,n) rep(x,l,r) {
        vector<int> pv = v;int pre = sum;
        rep(i,l,r) v[i] = x,sum += x-pv[i];
        if(!mp[v]) mp[v] = (sum==0?-1:sum),
            dfs(v,sum);v = pv,sum = pre;
    }
}
int qpow(int b) {
    int ans = 1,x = p;while(b) {
        if(b%2) ans *= x,ans %= mod;
        x *= x;b /= 2;x %= mod;
    }return ans;
}
signed main() {
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;cin>>c>>t;while(t--) {
        mp.clear();sum = 0,ans = 0;
        cin>>n>>p;rep(i,1,n) cin>>a[i];
        vector<int> v(n+1,0);rep(i,1,n)
            v[i] = a[i],sum += a[i];
        mp[v] = sum;dfs(v,sum);
        for(auto it:mp) ans += 
        qpow((it.sec==-1?0:it.sec)),
        ans %= mod;cout<<ans<<endl;
    }
    return 0;
}
