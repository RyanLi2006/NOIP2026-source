#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 5e5 + 50;

int ID, T, n, q, X[maxn], a[maxn];
ll pre[maxn], suf[maxn], b[maxn], c[maxn], stb[20][maxn], stc[20][maxn];

ll queryb(int l, int r){
    int k = __lg(r - l + 1);
    return max(stb[k][l], stb[k][r - (1 << k) + 1]);
}

ll queryc(int l, int r){
    int k = __lg(r - l + 1);
    return max(stc[k][l], stc[k][r - (1 << k) + 1]);
}

void work(ll st, ll y, ll tim){
    int x = lower_bound(X + 1, X + n + 1, y) - X - 1;
    if(x == n) return cout << st << ' ', void();
    int p, q, al = x + 1, ar = x;
    int lstp = -1, lstq = -1;
    int Y = 0;
    while(1){
        p = n + 1;
        int l = ar + 1, r = n;
        const ll lim1 = st - pre[x];
        while(l <= r){
            int mid = (l + r) >> 1;
            if(queryb(ar + 1, mid) > lim1) p = mid, r = mid - 1;
            else l = mid + 1;
        }
        if(lstp == p) break;
        if(p == n + 1){
            y += tim;
            int R = upper_bound(X + 1, X + n + 1, y) - X - 1;
            ar = max(ar, R);
            break;
        }
        if(tim <= X[p] - y){
            y += tim;
            int R = upper_bound(X + 1, X + n + 1, y) - X - 1;
            if(R == p) R--;
            ar = max(ar, R);
            break;
        }
        tim -= X[p] - y, y = X[p], ar = max(ar, p - 1);
        q = 0, l = 1, r = al - 1;
        const ll lim2 = st - suf[p];
        while(l <= r){
            int mid = (l + r) >> 1;
            if(queryc(mid, al - 1) > lim2) q = mid, l = mid + 1;
            else r = mid - 1;
        }
        if(lstq == q) break;
        if(q == 0){
            y -= tim;
            int L = lower_bound(X + 1, X + n + 1, y) - X;
            al = min(L, al);
            break;
        }
        if(tim <= y - X[q]){
            y -= tim;
            int L = lower_bound(X + 1, X + n + 1, y) - X;
            if(L == q) L++;
            al = min(L, al);
            break;
        }
        tim -= y - X[q], y = X[q], al = min(al, q + 1);
        lstp = p, lstq = q, x = q;
    }
    if(al <= ar) st += pre[ar] - pre[al - 1];
    cout << st << ' ';
}

void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
        b[i] = a[i] - pre[i - 1], stb[0][i] = b[i];
    }
    for(int i = 1; i <= n; i++) cin >> X[i];
    for(int i = n; i >= 1; i--){
        suf[i] = suf[i + 1] + a[i];
        c[i] = a[i] - suf[i + 1], stc[0][i] = c[i];
    }
    for(int j = 1; j <= __lg(n); j++){
        for(int i = 1; i + (1 << j) - 1 <= n; i++){
            stb[j][i] = max(stb[j - 1][i], stb[j - 1][i + (1 << (j - 1))]);
        }
    }
    for(int j = 1; j <= __lg(n); j++){
        for(int i = 1; i + (1 << j) - 1 <= n; i++){
            stc[j][i] = max(stc[j - 1][i], stc[j - 1][i + (1 << (j - 1))]);
        }
    }
    for(int TT = 1; TT <= q; TT++){
        ll st, y, tim; cin >> st >> y >> tim;
        work(st, y, tim);
    }
    cout << '\n';
    for(int i = 0; i <= n + 1; i++) pre[i] = suf[i] = b[i] = c[i] = a[i] = X[i] = 0;
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> ID >> T;
    while(T--) solve();
    return 0;
}