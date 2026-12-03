#include<bits/stdc++.h>
using namespace std;
const int N = 114514;
int n, a[N], p;
int dp[303][303][303];
void solve() {
    cin >> n;
    for(int i = 1;  i <= n; i++) cin >> a[i];
    cout << n << endl;
}
signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c, t;
    cin >> c >> t;
    while(t--) solve();
    return 0;
}
