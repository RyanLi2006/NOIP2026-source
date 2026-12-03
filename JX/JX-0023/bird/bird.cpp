#include <bits/stdc++.h>

using namespace std;
#define int long long
const int N = 20;
const int mod = 1e9 + 7;
int c,t;
int a[N],n,p,pw[N*N],ans,f[1 << 17][N][N],dp1[N];
map<string,int> mp;
void dfs(vector<int> g){
    string ss;
    for (int i = 1; i < g.size(); i++) ss+=char(g[i] + '0');
    if (mp[ss] == 0) mp[ss] = 1;
    else return ;
    int sum = 0;
    for (auto v:g) sum+=v;
    ans = (ans + pw[sum])%mod;
    for (int i = 1; i <= n; i++){
        for (int j = i; j <= n; j++){
            
            for (int k = i; k <= j; k++){
                vector<int> ff;
                for (int k = 0; k < g.size(); k++) ff.push_back(g[k]);
                for (int tt = i; tt <= j; tt++){
                    ff[tt] = k;
                }
                dfs(ff);
                ff.clear();
            }
        }
    }
}
void solve(){
    cin >> n >> p;
    pw[0] = 1;
    ans = 0;
    mp.clear();
    for (int i = 1; i <= n*n; i++){
        pw[i] = pw[i - 1]*p%mod;
    } 
    vector<int> now;
    now.push_back(0);
    for (int i = 1; i <= n; i++) cin >> a[i],now.push_back(a[i]);
    if (n <= 6){
        dfs(now);
        cout << ans << '\n';
        return ;
    }else{
        for (int i = 1; i <= n; i++){
            f[1ll << (i - 1)][i][i] = pw[a[i]];
        }
        for (int len = 2; len <= n; len++){
            for (int l = 1; l + len - 1 <= n; l++){
                int r = l + len - 1;
                f[0][l][r] = 1;
                for (int k = 1; k < (1 << len); k++){
                    int kk = (k << (l - 1));
                    for (int s = 1; s <= len; s++){
                        if ((k&(1 << (s - 1))) > 0 && (k^(1 << (s - 1))) == 0){
                             f[kk][l][r] = (f[kk][l][r] + pw[(l + s - 1)*(r - l + 1)])%mod;
                             continue;
                        }
                        if ((k&(1 << (s - 1))) > 0){
                        int xx = ((k^(1 << (s - 1))) << (l - 1));
                        int minn = len,maxn = 1;
                        for (int tt = 1; tt <= len; tt++){
                            if ((k&(1 << (tt - 1))) > 0){
                                minn = min(minn,tt);
                                maxn = max(maxn,tt);
                            }
                        }
                        for (int tt1 = l; tt1 <= l + minn - 1; tt1++){
                            for (int tt2 = r - maxn + 1; tt2 <= r; tt2++){
                                if (tt1 == l && tt2 == r) continue;
                                f[kk][l][r] = (f[kk][l][r] + f[xx][tt1][tt2]*pw[(l + s - 1)*(r - l + 1 - (tt2 - tt1 + 1))]%mod)%mod;
                            }
                        }
                        }
                    }
                }
                //for (int )
            }
        }
        dp1[0] = 1;
        int ans = 0;
        for (int i = 1; i <= n; i++){
            for (int j = 1; j <= i; j++){
                for (int ss = 0; ss < j; ss++){
                    for (int k = 1; k < (1 << n); k++){
                    dp1[i] = (dp1[i] + dp1[ss]*f[j][i][k]%mod)%mod; 
                    }
                }
            }
            ans+=dp1[i];
            ans%=mod;
        }
        cout << ans << '\n';
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    //pw[0] = 1;
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        solve();
    }

    return 0;
}
/*
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3
*/