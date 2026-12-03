#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define vt vector
#define int long long
#define PII pair<int, int>
#define FL(i, a, b) for(int i = (a), i##end = (b); i <= i##end; ++i)
#define FR(i, a, b) for(int i = (a), i##end = (b); i >= i##end; --i)
constexpr int N = 5e5 + 10;
int n, q, a[N], b[N], s[N], Lg[N << 2], Rg[N << 2];
#define ls u << 1
#define rs u << 1 | 1
void build(int u, int l, int r){
    if(l == r)return Lg[u] = a[l] - s[l - 1], Rg[u] = a[l] - s[n] + s[l], void();
    int mid = l + r >> 1;
    build(ls, l, mid), build(rs, mid + 1, r);
    Lg[u] = max(Lg[ls], Lg[rs]), Rg[u] = max(Rg[ls], Rg[rs]);
}
int queryR(int u, int l, int r, int L, int v){
    // cout << Lg[u] << " " << v << " " << l << " " << r << " " << L << endl;
    if(Lg[u] <= v)return -1;
    if(l == r)return l;
    int mid = l + r >> 1;
    if(L > mid)return queryR(rs, mid + 1, r, L, v);
    int f = queryR(ls, l, mid, L, v);
    return f < 0 ? queryR(rs, mid + 1, r, L, v) : f;
}
int queryL(int u, int l, int r, int R, int v){
    // cout << Rg[u] << " " << v << " " << l << " " << r << " " << R << endl;
    if(Rg[u] <= v)return -1;
    if(l == r)return l;
    int mid = l + r >> 1;
    if(R <= mid)return queryL(ls, l, mid, R, v);
    int f = queryL(rs, mid + 1, r, R, v);
    return f < 0 ? queryL(ls, l, mid, R, v) : f;
}
void ___(){
    cin >> n >> q;
    FL(i, 1, n)cin >> a[i], s[i] = s[i - 1] + a[i];
    FL(i, 1, n)cin >> b[i];
    build(1, 1, n);
    while(q--){
        int x, y, z;
        cin >> x >> y >> z;
        if(y > b[n]){cout << x << " ";continue;}
        int R = lower_bound(b + 1, b + 1 + n, y) - b, L = R - 1, fj = x;
        // if(y + z < b[R]){cout << x << endl;continue;}
        while(z){
            int f1 = queryR(1, 1, n, R, fj- s[L]), z1 = R;
            int k1 = upper_bound(b + 1, b + 1 + n, y + z) - b - 1;
            if(f1 < 0)f1 = n + 1;
            // cout << "*" << f1 << " " << k1 << " " << s[L] << " " << L << endl;
            // assert(f1 >= R);
            if(k1 < f1){x += max(s[k1] - s[R - 1], 0ll);break;}
            x += s[f1 - 1] - s[R - 1], z -= b[f1] - y, y = b[f1], R = f1;
            // cout << z << endl;
            if(!z || !L)break;
            int f2 = queryL(1, 1, n, L, fj - s[n] + s[R - 1]), z2 = L;
            int k2 = lower_bound(b + 1, b + 1 + n, y - z) - b;
            if(y - z <= b[1])k2 = 1;
            if(f2 < 0)f2 = 0;
            // cout << "*" << k2 << " " << f2 << endl;
            if(k2 > f2){x += max(s[L] - s[k2 - 1], 0ll);break;}
            // assert(L >= f2);
            x += s[L] - s[f2], z -= y - b[f2], y = b[f2], L = f2;
            // cout << L << " " << R << " " << x << " " << f1 << " " << f2 << endl;
            if(L == z2 && R == z1)z = 0;
        }
        cout << x << " ";
    }
    cout << endl;
}
int32_t main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("brave.in", "r", stdin);
    // freopen("1.in", "r", stdin);
    // freopen("1.out", "w", stdout);
    freopen("brave.out", "w", stdout);
    int t, c;
    cin >> c >> t;
    while(t--)___();
}