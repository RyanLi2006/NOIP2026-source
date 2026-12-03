#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define inf 1e18
#define ls (2 * k)
#define rs (2 * k + 1)
using namespace std;
// chord
// g++ chord.cpp -o chord -O2 -std=c++14 -static
const int N = 2e5 + 5, M = 1e6 + 5;
const int dx[4] = {0, 0, 1, -1}, dy[4] = {1, -1, 0, };

int Case, a, b, d, cnt, ans;
pair <int, int> nx[20];

inline void clear(){
    for(int i = 1;i <= cnt; i++)
        nx[i] = make_pair(0, 0);
    d = 0, cnt = 0, ans = inf;
    return ;
}

inline void init(int x){
    for(int i = 2;i * i <= x; i++){
        if(x % i == 0){
            int nc = 0;
            while(x % i == 0)
                nc += 1, x /= i;
            nx[++cnt] = make_pair(i, nc);
        }
    }
    if(x > 1) nx[++cnt] = make_pair(x, 1);
    return ;
}

void dfs(int x, int g){
    // to get gcd(d, b + x)
    if(x == cnt + 1){
        int t = b / g + (b % g != 0 ? 1 : 0);
        int delta = t * g - b;
        ans = min(ans, (a + delta) * (b + delta) / g);
        return ;
    }
    int v = 1;
    for(int i = 0;i <= nx[x].second; i++){
        dfs(x + 1, g * v);
        v *= nx[x].first;
    }
    return ;
}

inline void solve(){
    cin >> a >> b;
    if(a < b) swap(a, b);
    d = a - b;
    if(d == 0) cout << a << "\n";
    else{
        ans = inf;
        init(d); dfs(1, 1);
        cout << ans << "\n";
    }
    clear();
    return ;
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int tc = 0;
    cin >> Case >> tc;
    while(tc--) solve();

    return 0;
}