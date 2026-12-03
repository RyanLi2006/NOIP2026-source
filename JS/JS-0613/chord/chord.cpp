#include <bits/stdc++.h>
#define ll long long
#define fst first
#define sec second
const int N = 1e5 + 10;
const ll M = 1e9;
using namespace std;

ll a, b, d;

ll gcd(ll a, ll b) {
    return (b == 0 ? a : gcd(b, a % b));
}

bool vis[N];
vector <ll> prm;

void pre() {
    vis[1] = true;
    for(int i = 2; i * i <= M; i++) {
        if(!vis[i]) prm.push_back(i);
        for(int j = 0; j < prm.size(); j++) {
            if(prm[j] * i <= 1e5) vis[prm[j] * i] = true;
            if(i % prm[j] == 0) break;
        }
    }
}

int cnt;
pair <ll, int> res[N];

void solve1(ll x) {
    cnt = 0;

    for(int i = 0; i < prm.size(); i++) {
        ll p = prm[i];
        if(p * p > x) continue;
        if(x % p == 0) {
            res[++cnt] = make_pair(p, 0);
            while(x % p == 0) res[cnt].sec++, x /= p;
        }
    }

    if(x != 1) res[++cnt] = make_pair(x, 1);
}

ll ans;

void dfs(int x, ll now) {
    if(x == cnt + 1) {
        ll na = a, nb = b;
        if(x % now) {
            na = now * ((ll)((a / now) + 1));
            nb = na - d;
        }
        ans = min(ans, na / gcd(na, nb) * nb);
        return;
    }

    ll y = 1;

    for(int i = 0; i <= res[x].sec; i++) {
        dfs(x + 1, now * y);
        y *= res[x].fst;
    }
}

void solve() {
    scanf("%lld %lld", &a, &b);

    if(a < b) swap(a, b);
    d = a - b;

    if(d == 0) printf("%lld\n", a);
    else if(d == 1) printf("%lld\n", a * b);
    else {
        solve1(d);

        ans = a * b;
        dfs(1, 1);

        printf("%lld\n", ans);
    }
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    pre();

    int c, t;
    scanf("%d %d", &c, &t);

    while(t--) solve();

    return 0;
}