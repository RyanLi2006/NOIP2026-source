#include <bits/stdc++.h>
using namespace std;
const int hmod = 1e9 + 9,hmod2 = 998244353;
const int mod = 1e9 + 7;
int C,T,n,P,a[5005],b[5005],lim[5005],pw[25000005],ans;
map<pair<int,int>,int> mp;
inline void solve(int x){
    if(x > n){
        for(int i = 1;i <= n;i++){
            if(!b[i]){
                for(int j = 1;j < i;j++) if(b[j] >= i) return;
                for(int j = i + 1;j <= n;j++) if(b[j] && b[j] <= i) return;
            }
        }
        int hsh = 0,hsh2 = 0,now = 0;
        for(int i = 1;i <= n;i++){
            int t = (b[i] ? b[i] : a[i]);
            hsh = (137ll * hsh + t) % hmod;
            hsh2 = (387ll * hsh2 + t) % hmod2;
            now += t;
            //cerr << t << ' ';
        }
        //cerr << '\n';
        if(mp.count(make_pair(hsh,hsh2))) return;
        else mp[make_pair(hsh,hsh2)] = 1,ans = (ans + pw[now]) % mod;
        return;
    }
    b[x] = 0;
    solve(x + 1);
    int lim = 1;
    for(int i = 1;i < x;i++) if(b[i] >= x) lim = i + 1;
    for(int i = lim;i <= n;i++){
        b[x] = i;
        solve(x + 1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> C >> T;
    while(T--){
        mp.clear();
        cin >> n >> P;
        for(int i = 1;i <= n;i++) cin >> a[i];
        pw[0] = 1;
        for(int i = 1;i <= n * n;i++) pw[i] = 1ll * pw[i - 1] * P % mod;
        ans = 0;
        solve(1);
        cout << ans << '\n';
    }
    return 0;
}
