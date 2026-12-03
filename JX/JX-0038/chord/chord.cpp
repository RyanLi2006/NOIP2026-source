#include <bits/stdc++.h>
using namespace std;
vector<pair<int, int> > pfac;
vector<int> fac;
void dfs(int now, int v) {
    if(now == pfac.size()) {
        fac.push_back(v);
        return;
    }
    int base = 1;
    for(int i = 0; i <= pfac[now].second; i++) {
        dfs(now + 1, v * base);
        base *= pfac[now].first;
    }
}
void solve() {
    int a, b;
    scanf("%d%d", &a, &b);
    if(a == b) {
        printf("%d\n", a);
        return;
    }
    if(a > b) {
        swap(a, b);
    }
    int tmp = b - a;
    for(int i = 2; i * i <= tmp; i++) {
        if(tmp % i == 0) {
            int cnt = 0;
            while(!(tmp % i)) {
                ++cnt;
                tmp /= i;
            }
            pfac.push_back({i, cnt});
        }
    }
    if(tmp != 1) {
        pfac.push_back({tmp, 1});
    }
    dfs(0, 1);
    long long ans = 1e18;
    for(auto i : fac) {
        if(!(a % i) && !(b % i)) {
            ans = min(ans, 1LL * a * b / i);
        } else {
            long long na = 1LL * (a / i + 1) * i, nb = 1LL * (b / i + 1) * i;
            ans = min(ans, 1LL * na * nb / i);
        }
    }
    printf("%lld\n", ans);
    fac.clear(), pfac.clear();
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while(T--) {
        solve();
    }
}
