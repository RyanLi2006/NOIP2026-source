#include <bit/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100010;
int c, a, b;

void solve() {
    scanf("%d%d", &a, &b); if (a < b) swap(a, b);
    if (a == b) {
        printf("%d\n", a);
        return ;
    }
    int d = a - b;
    if (10 <= c && c <= 12) {
        printf("%lld\n", 1ll * a * b);
        return ;
    }

}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int test; scanf("%d%d", &c, &test);
    while (test--) {
        solve();
    }
    return 0;
}
