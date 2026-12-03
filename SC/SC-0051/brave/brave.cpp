#include <cstdio>
#include <algorithm>
#define db(x...) fprintf(stderr, x)
typedef long long ll;
const int N = 200005;
ll x[N], a[N], s[N];
ll premx[N];
int c, T, n, q;
void solve() {
    scanf("%d%d", &n, &q);
    ll mxa = 0;
    for(int i = 1; i <= n; i++) scanf("%lld", &a[i]), s[i] = s[i - 1] + a[i], mxa = std::max(mxa, a[i]);
    for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
    premx[0] = 0;
    for(int i = 1; i <= n; i++) premx[i] = std::max(premx[i - 1], a[i] - s[i - 1]);
    while(q--) {
        ll b, y, tim;
        scanf("%lld%lld%lld", &b, &y, &tim);
        if(y <= x[1]) {
            // db("sol 1");
            int ans = n;
            if(premx[1] > b) ans = 0;
            else {
                int l = 1, r = n;
                while(l < r) {
                    int mid = (l + r + 1) >> 1;
                    if(premx[mid] <= b) l = mid;
                    else r = mid - 1;
                }
                ans = std::min(ans, l);
            }
            if(x[1] - y > tim) ans = 0;
            else {
                int l = 1, r = n;
                while(l < r) {
                    int mid = (l + r + 1) >> 1;
                    if(x[mid] - y > tim) r = mid - 1;
                    else l = mid;
                }
                ans = std::min(ans, l);
            }
            printf("%lld ", s[ans] + b);
        } else if(y >= x[n]) {
            printf("%lld ", b);
        } else {
            int st = 0;
            {
                int l = 1, r = n - 1;
                while(l < r) {
                    int mid = (l + r + 1) >> 1;
                    if(x[mid] <= y) l = mid;
                    else r = mid - 1;
                }
                st = l;
            }
            ll tx = y;
            int face = 1;
            int l = st, r = st + 1;
            while(1) {
                if(b >= mxa) break;
                if(face == 1 && r == n + 1) break;
                if(face == -1 && l == 0) break;
                if((r == n + 1 || b < a[r]) && (l == 0 || b < a[l])) break;
                if(face == 1) {
                    if(r == n + 1) break;
                    tim -= (x[r] - tx);
                    if(tim < 0) break;
                    tx = x[r];
                    if(a[r] <= b) {
                        b += a[r];
                        r++;
                    } else {
                        face = -1;
                    }
                } else {
                    if(l == 0) break;
                    tim -= (tx - x[l]);
                    if(tim < 0) break;
                    tx = x[l];
                    if(a[l] <= b) {
                        b += a[l];
                        l--;
                    } else {
                        face = 1;
                    }
                }
            }
            if(b >= mxa) {
                if(face == 1) {
                    if(r != n + 1 && x[r] - tx <= tim) {
                        int tl = r, tr = n;
                        while(tl < tr) {
                            int mid = (tl + tr + 1) >> 1;
                            if(x[mid] - tx > tim) tr = mid - 1;
                            else tl = mid;
                        }
                        b += s[tr] - s[r - 1];
                    }
                } else {
                    if(l != 0 && tx - x[l] <= tim) {
                        int tl = 1, tr = l;
                        while(tl < tr) {
                            int mid = (tl + tr) >> 1;
                            if(tx - x[mid] <= tim) tr = mid;
                            else tl = mid + 1;
                        }
                        b += s[l] - s[tl - 1];
                    }
                }
            }
            printf("%lld ", b);
        }
    }
    puts("");
    return ;
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while(T--) solve();
    fclose(stdin);
    fclose(stdout);
    return 0;
}