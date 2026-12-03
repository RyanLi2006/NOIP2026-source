#include<bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define ll long long
#define pii pair<int, int>
using namespace std;

const int maxn = 2e5 + 5;
int tmp[maxn], m;
bool vs[maxn];

void solve(){
    int a, b; cin >> a >> b;
    if(a == b){
        cout << a << '\n';
        return ;
    }
    m = 0;
    int x = abs(a - b);
    for(int i = 1; i * i <= x; i++){
        if(x % i == 0){
            tmp[++m] = i;
            if(i * i != x) tmp[++m] = x / i;
        }
    }
    ll ans = 5e18;
    for(int i = 1; i <= m; i++){
        int y = tmp[i];
        int p = (a + y - 1) / y * y, q = (b + y - 1) / y * y;
        ans = min(ans, 1ll * p * q / y);
    }
    cout << ans << '\n';
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int c, t; cin >> c >> t; while(t--) solve();

    return 0;
}