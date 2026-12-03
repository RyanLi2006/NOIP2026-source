#include<bits/stdc++.h>
#define in inline 

using namespace std;
const int M = 1e5 + 5;
string s, t;
int n, m, p[M];


in void KMP() {
    p[1] = 0;
    for(int i = 2; i <= m; i++) {
        while(j && t[i + 1] == t[j]) j = p[j];
        if(t[j + 1] == t[i]) j++;
        p[i] = j; 
    }
} 

in node merge(node a, node b) {
    node res; res.l = a.l, res.r = b.r;
    res.mx = max(a.mx, b.mx);
    res.tag = 0;
}

in void pushdown(int u) {
    if(tr[u].tag != 0) {
        tr[lc].tag += tr[u].tag;
        tr[rc].tag += tr[u].tag;
        tr[lc].mx += tr[u].tag;
        tr[rc].mx += tr[u].tag;
        tr[u].tag = 0;
    }
}

in void build(int u, int l, int r) {
    tr[u].l = l, tr[u].r = r; 
    if(l == r) {
        tr[u].mx = 0;
        tr[u].tag = 0;
        return;
    }
    int mid = (l + r) >> 1;
    build(lc, l, mid);
    build(rc, mid + 1, r);
    tr[u] = merge(tr[lc], tr[rc]);  
}

in void update(int u, int l, int r, int val) {
    if(l > r) return;
    if(l <= tr[u].l && tr[u].r <= r) {
        tr[u].mx += val;
        tr[u].tag += val;
        return;
    } pushdown(u);
    int mid = (tr[u].l + tr[u].r) >> 1;
    if(l <= mid) update(lc, l, r, val);
    if(r > mid) update(rc, l, r, val);
    tr[u] = merge(tr[lc], tr[rc]);
}

in void query(int u, int l, int r) {
    if(l <= tr[u].l && tr[u].r <= r) return tr[u].mx;
    pushdown(u);
    int mid = (tr[u].l + tr[u].r) >> 1, res = 0;
    if(l <= mid) res = max(res, query(lc, l, r));
    if(r > mid) res = max(res, query(rc, l, r));
    tr[u] = merge(tr[lc], tr[rc]);
}

in int lowbit(int x) { return x & (-x); }

in void update(int x, int val) {
    for(; x <= n; x += lowbit(x)) tr[x] += val;
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    return 0;
}