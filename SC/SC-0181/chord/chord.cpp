#include <algorithm>
#include <cstdio>
#include <vector>

#define pb push_back
#define mod(x) (x -= x >= Q ? Q : 0)

using namespace std;

typedef long long ll;

struct IO {
    IO () {
        freopen("chord.in", "r", stdin);
        freopen("chord.out", "w", stdout);
    }
    ~IO () {
        fclose(stdin);
        fclose(stdout);
    }
} io;

const ll INF = 1e18 + 7;

int tid, a, b;
ll ans = INF;

ll lcm (ll a, ll b) {
    return a * b / __gcd(a, b);
}

void calc (ll x) {
    ll c = (a + x - 1) / x * x - a;
    ans = min(ans, lcm(c + a, c + b));
}

void solve () {
    scanf("%d%d", &a, &b);
    ans = lcm(a, b);
    if (a > b) swap(a, b);
    if (b % a == 0) {
        printf("%d\n", b);
        return;
    }
    int d = b - a;
    for (ll i = 1; i * i <= d; i++) {
        if (d % i == 0) {
            calc(i);
            if (d / i != i)
                calc(d / i);
        }
    }
    printf("%lld\n", ans);
}

int main () {
    // zyt
    int T;
    scanf("%d%d", &tid, &T);
    while (T--) solve();
    return 0;
}