#include <bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define mkp(i, j) make_pair(i, j)
using namespace std;
const int N = 5e5 + 5;
int p[N], a[N], s[N], nxt[N], prv[N];
priority_queue<pii, vector<pii>, greater<pii> > q;
int binf1(int src[], int tgt, int siz) {
    int l = 1, r = siz;
    int mid, ans = 0;
    while(r >= l) {
        mid = (l + r) / 2;
        if(src[mid] < tgt) ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    return ans;
}
int binf2(int src[], int tgt, int siz) {
    int l = 0, r = siz + 1;
    int mid, ans = 0;
    while(r >= l) {
        mid = (l + r) / 2;
        if(src[mid] > tgt) ans = mid, r = mid - 1;
        else l = mid + 1;
    }
    return ans;
}
void Solve() {
    int n, Q;
    scanf("%lld%lld", &n, &Q);
    for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    for(int i = 1; i <= n; i++) scanf("%lld", &p[i]);
    p[n + 1] = p[n], p[0] = p[1];
    for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
    // for(int i = 1; i <= n; i++) cout << s[i] << " \n"[i == n];
    for(int i = 1; i <= n; i++) {
        nxt[i] = 0;
        q.push(mkp(a[i], i));
        // cout << q.top().first << " " << q.top().second << endl;
        while(q.top().first * 2 <= a[i]) {
            nxt[q.top().second] = i;
            q.pop();
        }
    }
    while(!q.empty()) q.pop();
    for(int i = 1; i <= n; i++) if(nxt[i] == 0) nxt[i] = n + 1;
    for(int i = n; i >= 1; i--) {
        prv[i] = 0;
        q.push(mkp(a[i], i));
        while(q.top().first * 2 <= a[i]) {
            prv[q.top().second] = i;
            q.pop();
        }
    }
    while(!q.empty()) q.pop();
    for(int i = 1; i <= n; i++) if(prv[i] == 0) prv[i] = 0;
    // for(int i = 1; i <= n; i++) cout << nxt[i] << " \n"[i == n];
    // for(int i = 1; i <= n; i++) cout << prv[i] << " \n"[i == n];
    for(int i = 1; i <= Q; i++) {
        int b, x, t;
        scanf("%lld%lld%lld", &b, &x, &t);
        int pi = binf1(p, x, n);
        // cout << pi << " ";
        int l = pi, r = pi + 1;
        if(r > n) {
            printf("%lld ", b); continue;
        }
        // 视作从左往右能摸到第 r 个元素，从右往左能摸到第 l 个元素
        bool moved = 0;
        while(t > 0) {
            moved = 0;
            // cout << l << " " << r << endl;
            while(b >= a[r]) {
                // cout << "r = " << r << " t = " << t << endl;
                // cout << "nxt = " << nxt[l] << endl;
                if(r > n) break;
                int to = nxt[r] - 1;
                // cout << "to = " << to << endl;
                if(t >= p[to] - x) {
                    // cout << "A" << endl;
                    b += s[to] - s[r - 1];
                    t -= p[to] - x;
                    x = p[to];
                    r = to + 1;
                } else {
                    int nto = binf2(p, x + t, n) - 1;
                    // cout << "nto " << nto << endl;
                    t = 0;
                    if(nto < r) break;
                    b += s[nto] - s[r - 1];
                    // cout << r << endl;
                    break;
                }
                moved = 1;
                if(r > n) break;
            }
            if(t <= 0 || r > n) break;
            if(b < a[r]) {
                t -= p[r] - x;
                x = p[r];
                if(t <= 0) break;
            }
            while(b >= a[l]) {
                // cout << "l = " << l << " t = " << t << endl;
                // cout << "prv = " << prv[l] << endl;
                if(l < 1) break;
                int to = prv[l] + 1;
                // cout << "to = " << to << endl;
                if(t >= x - p[to]) {
                    // cout << "A" << endl;
                    b += s[l] - s[to - 1];
                    t -= x - p[to];
                    x = p[to];
                    l = to - 1;
                } else {
                    // cout << "B" << endl;
                    int nto = binf1(p, x - t, n) + 1;
                    // cout << "nto " << nto << endl;
                    t = 0;
                    if(nto > l) break; 
                    b += s[l] - s[nto - 1];
                    break;
                }
                if(l < 1) break;
                moved = 1;
                // cout << "l = " << l << " t = " << t << endl;
                // cout << "prv = " << prv[l] << endl;
            }
            if(t <= 0 || l < 1) break;
            if(!moved) break;
            if(b < a[l]) {
                t -= x - p[l];
                x = p[l];
                if(t <= 0) break;
            }
        }
        printf("%lld ", b);
    }
    printf("\n");
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    scanf("%lld%lld", &c, &T);
    while(T--) Solve();
    return 0;
}