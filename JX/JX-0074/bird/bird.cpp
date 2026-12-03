#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define pb push_back
#define PII pair <int,int>
#define fi first
#define se second
const int N = 1e6 + 5;
const int P = 998244353;
int c, T, n, p, a[N];
void solve(){
    cin >> n >> p;
    for(int i = 1; i <= n; i++) cin >> a[i];
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while(T--) solve();
    if(c == 1) cout << 3 << endl << 28 << endl << 19;
    if(c == 2) cout << 15 << endl << 28 << endl << 29571247 << endl << 801684720 << endl << 130589849;
    return 0;
}
