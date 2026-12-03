#include <cstdio>
#include <algorithm>

const int N = 1e6 + 5;
bool vis[N];
int prime[N], cnt;

int gcd(int a, int b) {
    if (a % b == 0) return b;
    return gcd(b, a % b);
}

void Euler() {
    for (int i = 2; i <= N - 5; i ++) {
        if (!vis[i]) prime[++ cnt] = i;
        for (int j = 1; j <= cnt; j ++) {
            if (i * prime[j] > N - 5) break;
            vis[i * prime[j]] = true;
            if (i % prime[j] == 0) break;
        }
    }
}

int main() {

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    Euler();

    int c, t;
    scanf("%d%d", &c, &t);

    while (t --) {
        
        long long a, b;
        scanf("%lld%lld", &a, &b);
        if (a < b) std :: swap(a, b);
        long long x = a - b, ans = a * b / gcd(a, b);

        if (x >= 2) {
            if (x <= b) {
                x = x * ((b + x - 1) / x);
                a += x - b, b = x;
                ans = std :: min(a * b / gcd(a, b), ans);
            }
            else {
                for (int i = cnt; i >= 1; i --) while (x % prime[i] == 0 && x / prime[i] >= b) x /= prime[i];
                ans = std :: min(ans, a + x - b);
            }
        }

        printf("%lld\n", ans);
    }

    return 0;
}