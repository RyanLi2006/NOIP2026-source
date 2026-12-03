#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;
typedef long long LL;

const int N = 50005;

int a[N], x[N];
int aa[N], xx[N];

int n, q;
LL b, r;
int y;

void solve(){
    scanf("%d%d", &n, &q);
    for (int i = 1; i <= n; i ++ ) scanf("%d", &a[i]);
    for (int i = 1; i <= n; i ++ ) scanf("%d", &x[i]);
    while (q -- ) {
        scanf("%lld%d%lld", &b, &y, &r);
        int p = lower_bound(x + 1, x + n + 1, y) - x, dir = 1;
        if (p == n + 1) {
            printf("%lld%c", b, !q ? '\n' : ' ');
            continue;
        }
        memcpy(aa, a, n + 2 << 2);
        LL tim = x[p] - y;
        bool fail = false;
        while (tim <= r) {
            if (aa[p] <= b) {
                if (aa[p]) fail = false;
                b += aa[p];
                aa[p] = 0;
            }
            else {
                dir = -dir;
                if (fail) break;
                else fail = true;
            }

            int sp = p + dir;
            if (sp < 1 || sp > n) break;
            tim += abs(x[sp] - x[p]);
            p = sp;
        }   
        printf("%lld%c", b, !q ? '\n' : ' ');
    }
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while (T -- ){
        solve();
    }
}