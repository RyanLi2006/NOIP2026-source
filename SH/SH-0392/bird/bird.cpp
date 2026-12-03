#include <bits/stdc++.h>
#define ll long long
#define mod 1000000007LL
using namespace std;

inline ll readf() {
    ll x = 0, f = 1; char c = getchar_unlocked();
    for(; !isdigit(c); c = getchar_unlocked()) if(c == '-') f = -1;
    for(; isdigit(c); c = getchar_unlocked()) x = (x * 10) + (c ^ 48);
    return x * f;
}

int tcase, t; int n; ll p, ans;
int a[5009]; ll power[5009];
vector < pair <int, int> > v;

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    tcase = readf(), t = readf(); for(int cs = 1; cs <= t; cs++) {
        n = readf(), p = readf();
        power[0] = 1; for(int i = 1; i <= n; i++) a[i] = readf(), power[i] = (power[i - 1] * p) % mod; v.clear();
        for(int i = 1; i <= n; i++) for(int j = 1; j <= n; j++) v.push_back(make_pair(i, j));
        set < vector <int> > s;
        do {
            vector <int> cur(n);
            for(int i = 0; i < n; i++) cur[i] = a[i + 1]; s.insert(cur);
            for(auto [i, j] : v) {
                for(int k = min(i, j) - 1; k <= max(i, j) - 1; k++) cur[k] = i;
                s.insert(cur);
            }
        } while(next_permutation(v.begin(), v.end()));
        ans = 0; for(auto v : s) {
            ll cur = 1; for(int c : v) cur = (cur * power[c]) % mod;
            ans = (ans + cur) % mod;
        }
        printf("%lld\n", ans);
    }
    return 0;
}