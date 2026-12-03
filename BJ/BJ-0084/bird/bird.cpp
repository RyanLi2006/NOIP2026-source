#include <cstdio>
#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
#define ll long long
#define pii pair<int, int>

using namespace std;

const int NR = 5010;
const int mod = 1e9 + 7;
ll f[2][NR];
ll pw[NR];
ll a[NR];
int n;
ll p;

void init(int mxn) {
    pw[0] = 1;
    for(int i = 1; i <= mxn; i++) {
        pw[i] = pw[i - 1] * p % mod;
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int _, T;
    scanf("%d%d", &_, &T);
    while(T--) {
        scanf("%d%lld", &n, &p);
        init(n + 3);
        for(int i = 1; i <= n; i++) {
            scanf("%lld", &a[i]);
        }
        int tp = 0;
        for(int i = 0; i <= n; i++) f[tp][i] = 0;
        f[tp][0] = 1;
        for(int i = 1; i <= n; i++) {
            ll sum = 0;
            ll tmp = 0;
            for(int j = 0; j <= n + 1; j++) f[tp ^ 1][j] = 0;
            for(int j = 0; j <= n + 1; j++) {
                sum = (sum + f[tp][j]) % mod;
                if((a[i] > i || a[i] == 0) && j <= i) {
                  //      puts("#");
                    f[tp ^ 1][i + 1] += f[tp][j] * pw[a[i]];
                    f[tp ^ 1][i + 1] %= mod;
                    tmp = (tmp + f[tp][j]) % mod;
                }
                if(j > 0 && j <= n) {
                    if(a[i] <= i || j != a[i]) f[tp ^ 1][j] += sum * pw[j] % mod;
                    else {
                    //        puts("@");
                        f[tp ^ 1][j] += (sum - tmp) * pw[j] % mod;
                    }
                }
                f[tp ^ 1][j] %= mod;
              //  printf("f(%d,%d) %lld\n", i, j, f[tp ^ 1][j]);
            }
            tp ^= 1;
        }
        ll ans = 0;
        for(int i = 0; i <= n + 1; i++) {
            ans += f[tp][i];
        }
        printf("%lld\n", ans);
    }
    return 0;
}
