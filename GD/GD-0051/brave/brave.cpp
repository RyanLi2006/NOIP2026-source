#include<bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define ll long long
#define pii pair<int, int>
using namespace std;

bool ed;
char buf[1 << 21], *p1 = buf, *p2 = buf;
#define getchar() ((p1 == p2) && (p1 = (p2 = buf) + fread(buf, 1, 1 << 21, stdin), p1 == p2) ? EOF : *p2++)

ll read(){
    ll x = 0, f = 1;
    char ch = getchar();
    // cerr << ch << '\n';
    while(!isdigit(ch)) ((ch == '-') && (f = -1)), ch = getchar();
    while(isdigit(ch)) x = x * 10 + ch - '0', ch = getchar();
    // cout << (p1 == p2) << '\n';
    return x * f;
}

const int maxn = 5e5 + 5;
int n, q;
pii a[maxn];
ll s[maxn];

namespace ST1{
    ll st[21][maxn];
    int lg[maxn];
    void init(){
        for(int i = 1; i <= n; i++) st[0][i] = a[i].se - s[i - 1];
        for(int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
        for(int i = 1; i <= 20; i++) for(int j = 1; j + (1 << i) - 1 <= n; j++) st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
    }
    inline ll query(int l, int r){
        int s = lg[r - l + 1];
        return max(st[s][l], st[s][r - (1 << s) + 1]);
    }
}

namespace ST2{
    ll st[21][maxn];
    int lg[maxn];
    void init(){
        for(int i = 1; i <= n; i++) st[0][i] = a[i].se + s[i];
        for(int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
        for(int i = 1; i <= 20; i++) for(int j = 1; j + (1 << i) - 1 <= n; j++) st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
    }
    inline ll query(int l, int r){
        int s = lg[r - l + 1];
        return max(st[s][l], st[s][r - (1 << s) + 1]);
    }
}

void solve(){
    // cin >> n >> q;
    // for(int i = 1; i <= n; i++) cin >> a[i].se;
    // for(int i = 1; i <= n; i++) cin >> a[i].fi;
    n = read(); q = read();
    for(int i = 1; i <= n; i++) a[i].se = read();
    for(int i = 1; i <= n; i++) a[i].fi = read();
    sort(a + 1, a + n + 1);
    for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i].se;
    ST1::init();
    ST2::init();
    while(q--){
        ll now, pos, res;
        // cin >> now >> pos >> res;
        now = read(); pos = read(); res = read();
        int l, r;
        r = lower_bound(a + 1, a + n + 1, pii{pos, 0}) - a;
        l = r - 1;
        bool f = 0;
        int op = 1;
        while(1){
            if(op){
                if(r == n + 1) break;
                int L = r, R = n, ans = r - 1;
                while(L <= R){
                    int mid = L + R >> 1;
                    if(ST1::query(r, mid) <= now - s[r - 1] && a[mid].fi - pos <= res) L = mid + 1, ans = mid;
                    else R = mid - 1;
                }
                if(ans == n){
                    now += s[ans] - s[r - 1];
                    break;
                }
                if(ans < n && res < a[ans + 1].fi - pos){
                    now += s[ans] - s[r - 1];
                    break;
                }
                res -= a[ans + 1].fi - pos;
                pos = a[ans + 1].fi;
                now += s[ans] - s[r - 1];
                if(ans == r - 1){
                    if(f) break;
                    f = 1;
                }else{
                    f = 0;
                }
                op ^= 1;
                r = ans + 1;
            }else{
                if(!l) break;
                int L = 1, R = l, ans = l + 1;
                while(L <= R){
                    int mid = L + R >> 1;
                    if(ST2::query(mid, l) <= now + s[l] && pos - a[mid].fi <= res) R = mid - 1, ans = mid;
                    else L = mid + 1;
                }
                if(ans == 1){
                    now += s[l];
                    break;
                }
                if(ans > 1 && res < pos - a[ans - 1].fi){
                    now += s[l] - s[ans - 1];
                    break;
                }
                res -= pos - a[ans - 1].fi;
                pos = a[ans - 1].fi;
                now += s[l] - s[ans - 1];
                if(ans == l + 1){
                    if(f) break;
                    f = 1;
                }else{
                    f = 0;
                }
                op ^= 1;
                l = ans - 1;
            }
        }
        cout << now << ' ';
    }
    cout << '\n';
}

bool st;
signed main(){
//	cerr <<(&ed - &st) / 1024.0 / 1024.0 << '\n';
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    // int x = read(); cout << x << '\n';
    // int c, t; cin >> c >> t; while(t--) solve();
    int c, t; c = read(); t = read(); while(t--) solve();

    return 0;
}
