#include <iostream>
#include <map>
#include <vector>
#define ll long long
using namespace std;
int c, T;
int n;
ll p;
const int N = 500 + 5;
const ll mod = 1e9 + 7;
ll dp[N][N], ans[N];
int a[N];
ll pw[N * N];
map<vector<int>, int> ma;
void dfs(vector<int> ve){
    if(ma.find(ve) != ma.end()) return;
    ma[ve] = 1;
    for(int l = 1;l <= n;l++){
        for(int r = l;r <= n;r++){
            for(int x = l;x <= r;x++){
                vector<int> nxt = ve;
                for(int i = l;i <= r;i++){
                    nxt[i] = x;
                }
                dfs(nxt);
            }
        }
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> T;
    while(T--){
        cin >> n >> p;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        pw[0] = 1;
        for(int i = 1;i <= n * n;i++){
            pw[i] = pw[i - 1] * p % mod;
        }
        if(n <= 16){
            ma.clear();
            vector<int> ve;
            ve.resize(n + 1);
            for(int i = 1;i <= n;i++){
                ve[i] = a[i];
            }
            dfs(ve);
            ll ans = 0;
            for(auto p : ma){
                int s = 0;
                for(int i = 1;i <= n;i++){
                    int x = p.first[i];
                    s += x;
                }
                ans += pw[s];
                ans %= mod;
            }
            cout << ans << '\n';
            continue;
        }
        for(int i = 1;i <= n;i++){
            for(int j = 1;j <= n;j++){
                dp[i][j] = 0;
            }
        }
        for(int r = 1;r <= n;r++){
            //cout << "sol::" << r << '\n';
            dp[r][r] = pw[r];
            for(int l = r;l >= 1;l--){
                for(int p = r + 1;p <= n;p++){
                    dp[l][p] += 1ll * dp[l][r] * pw[(p - r) * r] % mod;
                    dp[l][p] %= mod;
                }
                for(int p = l - 1;p >= 1;p--){
                    dp[p][r] += 1ll * dp[l][r] * pw[(l - p) * r] % mod;
                    dp[p][r] %= mod;
                }
                if(l == r) continue;
                for(int p = r + 1;p <= n;p++){
                    dp[l][p] += 1ll * dp[l][r] * pw[(p - r) * l] % mod;
                    dp[l][p] %= mod;
                }
                for(int p = l - 1;p >= 1;p--){
                    dp[p][r] += 1ll * dp[l][r] * pw[(l - p) * l] % mod;
                    dp[p][r] %= mod;
                }
            }
        }
        ans[0] = 1;
        for(int i = 1;i <= n;i++){
            //cout << "ans::" << i << '\n';
            ans[i] = ans[i - 1] * pw[a[i]] % mod;
            for(int j = 1;j <= i;j++){
                ans[i] += ans[i - j] * dp[i - j + 1][i] % mod;
                ans[i] %= mod;
            }
            //cout << "ans::" << i << '\n';
        }
        cout << ans[n] << '\n';
    }
    return 0;
}
/*
dao bi
*/
