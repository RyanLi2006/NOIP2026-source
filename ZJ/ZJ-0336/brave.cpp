#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6 + 10;
int n, Q, b, a[N], pos[N], tmp, a1[N], pos1[N], sum[N], y, T;
int find(int x){
    return lower_bound(pos + 1, pos + 1 + n, x) - pos;
}
struct Segment{
    int t[N << 2], a[N];
    void build(int l, int r, int op){
        if(l == r) return t[op] = a[l], void();
        int mid = (l + r) >> 1;
        build(l, mid, op << 1);
        build(mid + 1, r, op << 1 | 1);
        t[op] = max(t[op << 1], t[op << 1 | 1]);
    }
    int query(int l, int r, int op, int x, int y){
        if(x <= l && r <= y) return t[op];
        int mid = (l + r) >> 1, res = -0x3f3f3f3f3f3f3f3f;
        if(x <= mid) res = max(res, query(l, mid, op << 1, x, y));
        if(y > mid) res = max(res, query(mid + 1, r, op << 1 | 1, x, y));
        return res;
    }
}T1, T2;
int fr(int x, int s, int t){
    int l = x, b = s - sum[x - 1];
    while(b >= a[x + 1] - sum[x] && (t - (pos[x + 1] - pos[l])) >= 0) x++;
    return x;
    // int l = x, r = n - 1, res = x;
    // while(l <= r){
    //     int mid = (l + r) >> 1;
    //     if(b >= T1.query(1, n, 1, x, mid) && (t - (pos[mid] - pos[x])) >= 0) res = mid, l = mid + 1;
    //     else r = mid - 1;
    // }
    // return res;
}
int fl(int x, int s, int t){
    int l = x, b = s + sum[x - 1];
    while(x > 1 && b >= a[x - 1] + sum[x - 1] && (t - (pos[l] - pos[x - 1])) >= 0) x--;
    return x;
    // int l = 1, r = x, b = s + sum[x - 1], res = x;
    // while(l <= r){
    //     int mid = (l + r) >> 1;
    //     if(b >= T2.query(1, n, 1, mid, x) && (t - (pos[x] - pos[mid])) >= 0) res = mid, r = mid - 1;
    //     else l = mid + 1;
    // }
    // return res;
}
void solve(){
    cin >> b >> y >> T;
    int id = find(y), dir = 1, l = id, r = id;
    T -= pos[id] - y;
    while(T > 0){
        if(dir){
            int newr = fr(r, b, T);
            T -= pos[newr + 1] - pos[r];
            b += sum[newr] - sum[r], r = newr;
            T -= pos[r + 1] - pos[l];
            if(r == n - 1) break;
        }else{
            int newl = fl(l, b, T);
            T -= pos[l] - pos[newl - 1];
            b += sum[l - 1] - sum[newl - 1], l = newl;
            T -= pos[r] - pos[newl - 1];
            if(l == 1) break;
        }
        if(a[l - 1] > b && a[r + 1] > b) break;
        dir ^= 1;
    }
    cout << b << " ";
}
void Solve(){
    cin >> n >> Q, tmp = 0;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) cin >> pos[i];
    for(int i = 1; i <= n; i++){
        if(pos[i - 1] != pos[i] - 1 || i == 1)
            a1[++tmp] = 0, pos1[tmp] = pos[i] - 1;
        a1[++tmp] = a[i], pos1[tmp] = pos[i];
    }
    a1[++tmp] = 0, pos1[tmp] = (1e16) + 5;
    for(int i = 1; i <= (n = tmp); i++) a[i] = a1[i], pos[i] = pos1[i];
    for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
    for(int i = 1; i <= n; i++){
        T1.a[i] = a[i] - sum[i - 1];
        T2.a[i] = a[i] + sum[i];
    }
    T1.build(1, n, 1), T2.build(1, n, 1);
    while(Q--) solve();
    cout << endl;
    for(int i = 1; i <= n; i++) sum[i] = 0;
}
signed main(){
    // freopen("ex_brave/brave3.in", "r", stdin);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int type, T;
    cin >> type >> T;
    while(T--) Solve();
    return 0;
}
/*
0 1
12 1
0 84626432 0 31734912 10578304 0 21156608 0 52891520 0 137517952 0 
-175747672 -175747671 -175747662 -175747661 -175747660 -175747657 -175747656 -175747651 -175747650 -175747648 -175747647 10000000000000004 
10578304 -175747659 1000
*/