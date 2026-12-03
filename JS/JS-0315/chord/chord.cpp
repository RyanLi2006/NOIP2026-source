// I want a 1=
// afo after NOIP
#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b, d;
int p[100], e[100], n;
long long ans;

long long qmi(long long r, long long k) {
    long long cnt = 1;
    while(k) {
        if(k & 1) cnt *= r;
        k >>= 1;
        r = r * r;
    }
    return cnt;
}

void dfs(int dep, int mi, long long m) {
    m *= qmi(p[dep], mi);
    if(dep == n) {
        long long x = (a % m == 0) ? 0 : (m - a % m);
        ans = min(ans, (a+x)/m*(b+x));
    } else {
        for(int i=0; i<=e[dep+1]; i++) {
            dfs(dep+1, i, m);
        }
    }
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d %d", &c, &t);
    while(t--) {
        scanf("%d %d", &a, &b);
        ans = a * b;
        if(a == b) {
            printf("%d\n", a);
            continue;
        }
        d = abs(a - b);
        memset(p, 0, sizeof(p));
        memset(e, 0, sizeof(e));
        n = 0;
        p[0] = 1;
        for(int i=2; i<=d; i++) {
            if(d % i == 0) {
                n++;
                p[n] = i;
                while(d % i == 0) {
                    e[n]++;
                    d /= i;
                }
            }
            if(i*i > d) {
                n++;
                p[n] = d;
                e[n] = 1;
                break;
            }
        }
        dfs(0, 1, 1);
        printf("%lld\n", ans);
    }
    return 0;
}
// Then it must be AC code
