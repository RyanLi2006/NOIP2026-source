#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5e4 + 10;
const int INF = 1e9 + 7;

int C;

int n, p;
int a[N];
int ans;

class SegmentTree {
    int tree[N*4], lazy[N*4];
    inline void push_up(int p) {
        tree[p] = tree[p*2] + tree[p*2+1];
    }
    inline void push_down(int p, int len) {
        lazy[p*2] = lazy[p], lazy[p*2+1] = lazy[p];
        if (lazy[p] == -1) {
            return;
        }
        tree[p*2] = lazy[p] * (len-len/2);
        tree[p*2+1] = lazy[p] * (len/2);
        lazy[p] = -1;
    }
public :
    void init(int l=1, int r=n, int p=1) {
        lazy[p] = -1;
        if (l == r) {
            tree[p] = a[l];
        } else {
            int mid = l + (r - l) / 2;
            init(l, mid, p*2), init(mid+1, r, p*2+1);
            push_up(p);
        }
    }
    void update(int l,int r,int d,int p=1,int cl=1,int cr=n) {
        if (r < cl or cr < l) {
            return;
        } else if (l <= cl and cr <= r) {
            tree[p] = d * (cr - cl + 1);
            lazy[p] = d;
            return;
        } else {
            int mid = cl + (cr - cl) / 2;
            push_down(p, cr - cl + 1);
            update(l,r,d,p*2,cl,mid), update(l,r,d,p*2+1,mid+1,r);
            push_up(p);
            return;
        }
    }
    int query(int l,int r,int p=1,int cl=1,int cr=n) {
        if (r < cl or cr < l) {
            return 0;
        } else if (l <= cl and cr <= r) {
            return tree[p] % INF;
        } else {
            int mid = cl + (cr - cl) / 2;
            push_down(p, cr - cl + 1);
            return query(l,r,p*2,cl,mid) % INF + query(l,r,p*2+1,mid+1,r) % INF;
        }
    }
};

int QuickPower(int base) {
    int res = 1, base_ = base;
    for (int i=1; i<=base; i*=10) {
        if ((base_ % i) & 1) {
            res *= base;
        }
        base *= base;
    }
}

void Solve() {
    scanf("%lld %lld", &n, &p);
    for (int i=1; i<=n; ++i) {
        scanf("%lld", &a[i]);
    }

    SegmentTree stree; stree.init();
    ans = stree.query(1,n) % INF;

    return;
}

int T;
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%lld %lld", &C, &T);
    while (T--) {
        Solve();
    }
    return 0;
}
