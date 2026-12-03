#include <bits/extc++.h>
#define ll long long
#define MAXN 500005

using namespace std;

constexpr int MAXM = MAXN * 4;

ll f, sum, cnt;
signed main() {
    f = 1, sum = 1;
    while (f <= 1000000000) {
        f = sum + 1;
        sum += f;
        cnt ++;
        printf("%lld\n", f);
    }
    printf("%lld\n", cnt);
    return 0;
}