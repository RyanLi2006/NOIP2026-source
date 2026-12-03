#include<bits/stdc++.h>
using namespace std;
int c, t;
int n, q; // 5e5
long long a[500005], x[500005];
bitset<500005> dead;
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--) {
        scanf("%d%d", &n, &q);
        for(int i = 1; i <= n; ++i) scanf("%lld", &a[i]);
        for(int i = 1; i <= n; ++i) scanf("%lld", &x[i]);
        while(q--) {
            map<pair<long long, pair<int, bool>>, bool> mem;
            bool ri = 1;
            long long y, b, r;
            scanf("%lld%lld%lld", &b, &y, &r);
            mem[{b, {y, ri}}] = 1;
            int to = upper_bound(x + 1, x + n + 1, y) - x;
            do {
                if(to > n || to < 1) {r = 0; break;}
                else {
                    if(abs(y - x[to]) > r) {r = 0; break;}
                    r -= abs(y - x[to]);
                    y = x[to];
                    if(b >= a[to]) b += a[to], dead[to] = 1;
                    else ri = 0;
                }
                if(mem[{b, {y, ri}}]) r = 0;
                else mem[{b, {y, ri}}] = 1;
            } while(0);
            while(r > 0) {
                to += (ri)? 1 : -1;
                if(to > n || to < 1) r = 0;
                else {
                    if(abs(y - x[to]) > r) break;
                    r -= abs(y - x[to]);
                    y = x[to];
                    if(!dead[to]) {
                        if(b >= a[to]) b += a[to], dead[to] = 1;
                        else ri ^= 1;
                    }
                }
                if(mem[{b, {y, ri}}]) r = 0;
                else mem[{b, {y, ri}}] = 1;
                while((*(mem.begin())).first.first < b) mem.erase(mem.begin());
            }
            printf("%lld%c", b, (q == 0) ? '\n' : ' ');
            dead.reset();
        }
    }
    return 0;
}