#include <bits/stdc++.h>
using namespace std;
const long long N = 5e5 + 5;
long long c, t;
long long n, q;
long long b, y, r;
long long flag[N];
long long L, R; //左右分别有几个怪物
struct monster{
    long long g; //攻击力
    long long p; //坐标
}m[N];

void Clear() {
    memset(flag, 0, sizeof(flag));
}

void Clear2() {
    memset(m, 0, sizeof(m));
}


int main() {

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);


    scanf("%lld%lld", &c, &t);
    while(t--) {
        scanf("%lld%lld", &n, &q);
        Clear2();
        for(long long i = 1; i <= n; i++) scanf("%lld", &m[i].g);
        for(long long i = 1; i <= n; i++) scanf("%lld", &m[i].p);

        for(long long i = 1; i <= q; i++) {
            bool dir = 1;
            long long pos;
            Clear();
            scanf("%lld%lld%lld", &b, &y, &r);
            L = n;
            R = -1;
            for(long long j = 1; j <= n; j++) {
                if(m[j].p > y ) {
                    if(b >= m[j].g) {
                       L = j - 1;
                        R = n - j + 2;
                        pos = j;
                        r -= (m[j].p - y);
                        break;
                    }
                    else {
                        L = j - 2;
                        R = n - j + 1;
                        pos = j - 1;
                        r -= abs(m[j - 1].p - y);
                        dir = 0;
                        break;

                    }
                }

            }
            while(r >= 0) {
                flag[pos]++;
                if(flag[pos] > 1 || (dir && !(R + 1)) || (!dir && !(L + 1))) break;

                if(b >= m[pos].g) {
                    b += m[pos].g;
                    r -= (m[pos + 1].p - m[pos].p);
                    if(dir == 1) { //向右
                        R -= 1;
                        pos += 1;
                    }
                    else { //向左
                        L -= 1;
                        pos -= 1;
                    }
                }
                else {
                    r -= (m[pos].p - m[L].p);
                    if(dir == 1) {
                        pos = L;
                        dir = 0;
                    }
                    else {
                        pos = n - R + 1;
                        dir = 1;
                    }
                }
            }
            printf("%lld ", b);
        }
        printf("\n");
    }


    return 0;
}
