#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int MAXN = 5e5 + 5;
int n, q, a[MAXN], st[20][MAXN];
ll s[MAXN], X[MAXN];

int query(int l, int r){
    int k = __lg(r - l + 1);
    return max(st[k][l], st[k][r - (1 << k) + 1]);
}

void sol(){
    ll b, y, r;
    cin >> b >> y >> r;
    int nowr = lower_bound(X + 1, X + n + 1, y) - X, nowl = nowr - 1;
    if(nowr == n + 1 || X[nowr] - y > r){ cout << b << ' '; return; }
    r -= X[nowr] - y;
    int o = 1;
    while(true){
        if(nowr <= n && a[nowr] > b && nowl >= 1 && a[nowl] > b){
            cout << b << ' ';
            return;
        }
        if(o == 1){
            if(a[nowr] > b){
                if(nowl == 0 || r < X[nowr] - X[nowl]){
                    cout << b << ' ';
                    return;
                }
                r -= X[nowr] - X[nowl];
                o ^= 1;
                continue;
            }
            int L = nowr, R = n, res = nowr - 1;
            while(L <= R){
                int mid = (L + R) >> 1;
                if(query(nowr, mid) <= b) res = mid, L = mid + 1;
                else R = mid - 1;
            }
            if(X[res] - X[nowr] > r){
                int pos = upper_bound(X + nowr, X + res + 1, X[nowr] + r) - X - 1;
                cout << b + s[pos] - s[nowr - 1] << ' ';
                return;
            }
            b += s[res] - s[nowr - 1];
            if(res == n || r < X[res + 1] - X[nowr]){
                cout << b << ' ';
                return;
            }
            r -= X[res + 1] - X[nowr];
            nowr = res + 1;
        }else{
            if(a[nowl] > b){
                if(nowr == n + 1 || r < X[nowr] - X[nowl]){
                    cout << b << ' ';
                    return;
                }
                r -= X[nowr] - X[nowl];
                o ^= 1;
                continue;
            }
            int L = 1, R = nowl, res = nowl + 1;
            while(L <= R){
                int mid = (L + R) >> 1;
                if(query(mid, nowl) <= b) res = mid, R = mid - 1;
                else L = mid + 1;
            }
            if(X[nowl] - X[res] > r){
                int pos = lower_bound(X + res, X + nowl + 1, X[nowl] - r) - X;
                cout << b + s[nowl] - s[pos - 1] << ' ';
                return;
            }
            b += s[nowl] - s[res - 1];
            if(res == 1 || r < X[nowl] - X[res - 1]){
                cout << b << ' ';
                return;
            }
            r -= X[nowl] - X[res - 1];
            nowl = res - 1;
        }
    }
}

void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i], st[0][i] = a[i];
    for(int i = 1; i <= n; ++i) cin >> X[i];
    for(int j = 1; j < 20; ++j) for(int i = 1; i + (1 << j) - 1 <= n; ++i){
        st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << j - 1)]);
    }
    while(q--) sol(); cout << '\n';
}

signed main(){
    freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int _, T; cin >> _ >> T; while(T--) solve();

    return 0;
}