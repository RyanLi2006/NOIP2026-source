#include<bits/stdc++.h>
#define loop(i, a, b) for(int i = (int) a; i <= int(b); i++)
#define rloop(i, a, b) for(int i = (int) a; i >= (int) b; i--)
#define lowbit(x) ((x) & (-x))
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;

int n, q;
ll a[N], x[N], sum[N], y[N];
ll f[N][23], f2[N][23];

void init() {
    loop(i, 1, n) f[i][0] = a[i] - sum[i - 1], f2[i][0] = a[i] + sum[i];
    loop(j, 1, 22) loop(i, 1, n - (1 << j) + 1) {
        f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
        f2[i][j] = max(f2[i][j - 1], f2[i + (1 << (j - 1))][j - 1]);
    }
}

ll query(int l, int r) {
    ll k = __lg(r - l + 1);
    return max(f[l][k], f[r - (1 << k) + 1][k]);
}

ll query2(int l, int r) {
    ll k = __lg(r - l + 1);
    return max(f2[l][k], f2[r - (1 << k) + 1][k]);
}

ll work(ll b, ll pos, ll lst, ll lim, ll xpos, bool typ) {
    if(lim < 0) return 0;

    if(lst == -1) {
        int l = pos + 1, r = n;
        while(l < r) {
            int mid = (l + r) >> 1;
            if(query(pos + 1, mid) <= b - sum[pos] && x[mid] - xpos <= lim) l = mid + 1;
            else r = mid; 
            //cout << mid << "\n";
        }
        int mid = (l + r) >> 1;
        if(query(pos + 1, mid) <= b - sum[pos] && x[mid] - xpos <= lim) l = mid + 1;
        else r = mid; 
        if(l == n + 1) return sum[n] - sum[pos]; 
        ll res = sum[l - 1] - sum[pos];
        //cout << l << "\n";
        return res + work(b + res, l, pos, lim - (x[l] - xpos), x[l], 0);
    }

    if(typ == 1) {
        int l = lst, r = n;
        while(l < r) {
            int mid = (l + r) >> 1;
            if(query(lst, mid) <= b - sum[lst - 1] && x[mid] - xpos <= lim) l = mid + 1;
            else r = mid; 
            //cout << mid << "\n";
        }
        int mid = (l + r) >> 1;
        if(query(lst, mid) <= b - sum[lst - 1] && x[mid] - xpos <= lim) l = mid + 1;
        else r = mid;
        if(l == lst) return 0;
        if(l == n + 1) return sum[n] - sum[lst - 1]; 
        ll res = sum[l - 1] - sum[lst - 1];
        //cout << l << "\n";
        return res + work(b + res, l, pos, lim - (x[l] - xpos), x[l], 0);
    } else {
        int l = 1, r = lst;
        //cout << pos << " " << lst << "\n";
        while(l < r) {
            int mid = (l + r + 1) >> 1;
            //cout << mid <<  " " << query2(mid, lst)<<" "<<b + sum[pos - 1]<<"\n";
            if(query2(mid, lst) <= b + sum[lst] && xpos - x[mid] <= lim) r = mid - 1;
            else l = mid;
        }
        int mid = (l + r + 1) >> 1;
        if(query2(mid, lst) <= b + sum[lst] && xpos - x[mid] <= lim) r = mid - 1;
        else l = mid;
        //cout << r << "\n";
        if(r == lst) return 0;
        if(r == 0) return sum[lst] - sum[r];
        ll res = sum[lst] - sum[r];
        return res + work(b + res, r, pos, lim - (xpos - x[r]), x[r], 1);
    }
    
    
}
int num = 0;
int c, t;
void solve() {
    cin >> n >> q;
    loop(i, 1, n) cin >> a[i];
    loop(i, 1, n) cin >> x[i];
    loop(i, 1, n) sum[i] = sum[i - 1] + a[i];
    init();
    loop(i, 1, q) {
        ll b, nx, r; cin >> b >> nx >> r;
        int pos1 = (lower_bound(x + 1, x + n + 1, nx) - x) - 1;
        //cout << pos1 << " ";
        cout << b + work(b, pos1, -1, r, nx, 1) << " ";
    }
    cout << "\n";
    loop(i, 0, n) sum[i] = 0;
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> c >> t; 
    while(t--) solve();
    return 0;
}
//g++ A.cpp -o A -O2 -static -std=c++14
//big#Surprise@26
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

11 8 100
100 2 1
4 5 1000000000000000

*/