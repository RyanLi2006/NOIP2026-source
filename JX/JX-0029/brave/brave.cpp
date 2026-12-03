#include<bits/stdc++.h>
#define ll long long
#define F(i, a, b) for (int i = a; i < (b); i++)
#define FOR(i, a, b) for (int i = a; i <= (b); i++)
using namespace std;
const int N = 5e5 + 5;
bool del[N];
ll a[N], x[N], ans[N], mn[N], s[N];
int c, T, n, q, cnt, nxt[N], pre[N];
ll solve (ll now, ll S, ll r) {
    bool flag;
    pre[1] = nxt[n] = 0;
    F(i, 1, n) nxt[i] = i + 1;
    FOR(i, 2, n) pre[i] = i - 1;
    int t = lower_bound(x + 1, x + 1 + n, S) - x;
    if (t > n) return now;
    ll last = x[t];
    if (last - S > r) return now;
    if (now < a[t]) flag = false;
    else {
        now += a[t], flag = true;
        nxt[pre[t]] = nxt[t], pre[nxt[t]] = pre[t];
        if (!nxt[t]) return now;
    }
    r -= last - S;
    while (r) {
        int i;
        if (flag) {
            for (i = nxt[t]; i; i = nxt[i]) {
                if (x[i] - last > r) return now;
                r -= x[i] - last;
                if (now < a[i]) {flag = false; break;}
                now += a[i], nxt[pre[i]] = nxt[i], pre[nxt[i]] = pre[i], last = x[i];
            } 
            if (!i || !pre[i] || now < a[pre[i]]) return now;     
        } else {
            for (i = pre[t]; i; i = pre[i]) {
                if (last - x[i] > r) return now;
                r -= last - x[i];
                if (now < a[i]) {flag = true; break;}
                now += a[i], nxt[pre[i]] = nxt[i], pre[nxt[i]] = pre[i], last = x[i];
            } 
            if (!i || !nxt[i] || now < a[nxt[i]]) return now;    
        }
        t = i, last = x[t];
    }
    return now;
}
int main () {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while (T--) {
        cnt++;
        scanf("%d%d", &n, &q);
        FOR(i, 1, n) scanf("%lld", &a[i]);
        FOR(i, 1, n) scanf("%lld", &x[i]);
        if (c == 15 || c == 16 || c == 17) {
            s[1] = mn[1] = a[1];
            ll sum = a[1];
            FOR(i, 2, n) {
                mn[i] = max(mn[i - 1], a[i] - sum);
                sum += a[i], s[i] = sum;
            }
            FOR(i, 1, q) {
               ll b, y, r;
                scanf("%lld%lld%lld", &b, &y, &r);
                int t1 = upper_bound(mn + 1, mn + 1 + n, b) - mn - 1;
                int t2 = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
                int t = min(t1, t2);
                ans[i] = b + s[t];
            }
            printf("%lld", ans[1]);
            FOR(i, 2, q) printf(" %lld", ans[i]);            
            putchar('\n');
            continue;
        }
        FOR(t, 1, q) {
            ll b, y, r;
            scanf("%lld%lld%lld", &b, &y, &r);
            ans[t] = solve(b, y, r); 
        }
        printf("%lld", ans[1]);
        FOR(i, 2, q) printf(" %lld", ans[i]); 
        putchar('\n');
    }
    return 0;
}