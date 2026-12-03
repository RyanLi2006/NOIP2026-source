#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5004;
const ll mod = 1e9+7;
int c, t, n;
ll a[N], p, pw[N*N];
namespace force{
    const int N = 7;
    set<array<int, N> > s;
    struct seg{
        int l, r;
    }e[N];
    int p[N];
    void dfs(int x){
        if (x>n){
            for (int i=1;i<=n;++i) p[i] = i;
            do{
                array<int, N> num;
                for (int i=1;i<=n;++i) num[i] = a[i];
                for (int i=1;i<=n;++i) 
                    for (int j=e[p[i]].l;j<=e[p[i]].r;++j)
                        num[j] = p[i];
                s.emplace(num);
            }
            while (next_permutation(p+1, p+1+n));
            return ;
        }
        // fprintf(stderr, "x=%d\n", x);
        e[x] = {0, -1}, dfs(x+1);
        for (int l=1;l<=x;++l){
            for (int r=x;r<=n;++r){
                e[x] = {l, r};
                dfs(x+1);
            }
        }
    }
    void solve(){
        s.clear();
        dfs(1);
        ll ans = 0;
        for (auto i:s){
            int x = 0;
            for (int j=1;j<=n;++j) {
                // fprintf(stderr, "%d ", i[j]);
                x += i[j];
            }
            // fprintf(stderr, "x=%d\n", x);
            (ans += pw[x])%=mod;
        }
        cout << ans << '\n';
    }
}
void solve(){
    cin >> n >> p, pw[0] = 1;
    // fprintf(stderr, "n=%d p=%d\n", n, p);
    for (int i=1;i<=n;++i) cin >> a[i];
    for (int i=1;i<=n*n;++i) pw[i] = pw[i-1]*p%mod;
    force::solve();
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t--) solve();
    return 0;
}