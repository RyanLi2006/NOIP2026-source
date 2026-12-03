#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int N = 5e3+10,mod = 1e9+7;
int n,p,a[N];
int ksm(int x,int k){
    int res=1;
    while(k){
        if(k&1) res=res*x%mod;
        k>>=1;
        x=x*x%mod;
    }
    return res;
}
struct sub1{
    map<vector<int>,int> mp;
    int ans=0;
    void dfs(vector<int> v){
        if(mp.count(v)) return ;
        mp[v]=1;
        int sum=0;
        for(auto it : v){
            sum+=it;
        }
        (ans+=ksm(p,sum))%=mod;
        for(int l = 0;l < n;l ++){
            for(int r = l;r < n;r ++){
                for(int x = l;x <= r;x ++){
                    vector<int> tmp;
                    for(int i = l;i <= r;i ++){
                        tmp.pb(v[i]);
                        v[i]=x+1;
                    }
                    dfs(v);
                    for(int i = r;i >= l;i --){
                        v[i]=tmp.back();
                        tmp.pop_back();
                    }
                }
            }
        }
    }
    void solve(){
        vector<int> v;
        ans=0;
        for(int i = 1;i <= n;i ++){
            v.pb(a[i]);
        }
        dfs(v);
        cout << ans << '\n';
    }
}sb1;
int f[N];
void solve(){
    cin >> n >> p;
    p%=mod;
    for(int i = 1;i <= n;i ++){
        cin >> a[i];
    }
    if(n<=6){
        sb1.solve();
        return ;
    }
    for(int i = 1;i <= n;i ++){
        f[i]=0;
    }
    f[0]=1;
    for(int i = 0;i < n;i ++){
        for(int r = i+1;r <= n;r ++){
            (f[r]+=f[i])%=mod;
            for(int x = i+1;x <= r;x ++){
                (f[r]+=f[i]*ksm(p,(r-i)*x)%mod)%=mod;
            }
        }
    }
    cout << f[n] << '\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,_;
    cin >> c >> _;
    while(_--){
        solve();
    }
    return 0;
}