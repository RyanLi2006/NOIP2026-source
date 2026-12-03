#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
long long c, T, n, q, a[N], x[N], fst[N], rst[N];
struct Node{
    long long lf, rt, l, r;
} tree[N << 2];
void pushup(long long i){
    tree[i].lf = max(tree[i << 1].lf - fst[tree[i << 1 | 1].l] + fst[tree[i << 1 | 1].r + 1], tree[i << 1 | 1].lf);
    tree[i].rt = max(tree[i << 1].rt, tree[i << 1 | 1].rt - rst[tree[i << 1].r] + rst[tree[i << 1].l - 1]);
    return ;
}
void build(long long i, long long l, long long r){
    tree[i].l = l, tree[i].r = r;
    if (l == r){
        tree[i].lf = tree[i].rt = a[l];
        return ;
    }
    long long mid = l + r >> 1;
    build(i << 1, l, mid);
    build(i << 1 | 1, mid + 1, r);
    pushup(i);
    return ;
}
long long querylf(long long i, long long ql, long long qr){
    if (ql <= tree[i].l && tree[i].r <= qr)
        return tree[i].lf - fst[tree[i].r + 1] + fst[qr + 1];
    if (qr < tree[i].l || tree[i].r < ql)
        return -1e18;
    return max(querylf(i << 1, ql, qr), querylf(i << 1 | 1, ql, qr));
}
long long queryrt(long long i, long long ql, long long qr){
    if (ql <= tree[i].l && tree[i].r <= qr)
        return tree[i].rt - rst[tree[i].l - 1] + rst[ql - 1];
    if (qr < tree[i].l || tree[i].r < ql)
        return -1e18;
    return max(queryrt(i << 1, ql, qr), queryrt(i << 1 | 1, ql, qr));
}
long long solve(long long b, long long y, long long r){
    if (x[n] < y)
        return b;
    long long tl = 1, tr = n, L, R;
    while (tl < tr){
        long long mid = tl + tr + 1 >> 1;
        if (x[mid] < y)
            tl = mid;
        else tr = mid - 1;
    }
    L = tl, tl = 1, tr = n;
    if (x[L] > y)
        L = 0;
    while (tl < tr){
        long long mid = tl + tr >> 1;
        if (x[mid] > y)
            tr = mid;
        else tl = mid + 1;
    }
    R = tl;
    if (x[R] - y > r)
        return b;
    r -= x[R] - y, y = x[R];
    if (a[L] > b && a[R] > b)
        return b;
    if (a[R] <= b){
        tl = R, tr = n;
        while (tl < tr){
            long long mid = tl + tr + 1 >> 1;
            if (queryrt(1, R, mid) <= b && x[mid] - y <= r)
                tl = mid;
            else tr = mid - 1;
        }
        b += rst[tl] - rst[R - 1], r -= x[tl + 1] - y, R = tl + 1;
        if (R == n + 1)
            return b;
    }
    while (true){
        if (a[L] > b && a[R] > b)
            return b;
        if (x[R] - x[L] > r)
            return b;
        r -= x[R] - x[L];
        if (a[L] <= b){
            tl = 1, tr = L;
            while (tl < tr){
                long long mid = tl + tr >> 1;
                if (querylf(1, mid, L) <= b && x[L] - x[mid] <= r)
                    tr = mid;
                else tl = mid + 1;
            }
            b += fst[tl] - fst[L + 1], r -= x[L] - x[tl - 1], L = tl - 1;
            if (L == 0)
                return b;
        }
        if (a[L] > b && a[R] > b)
            return b;
        if (x[R] - x[L] > r)
            return b;
        r -= x[R] - x[L];
        if (a[R] <= b){
            tl = R, tr = n;
            while (tl < tr){
                long long mid = tl + tr + 1 >> 1;
                if (queryrt(1, R, mid) <= b && x[mid] - x[R] <= r)
                    tl = mid;
                else tr = mid - 1;
            }
            b += rst[tl] - rst[R - 1], r -= x[tl + 1] - x[R], R = tl + 1;
            if (R == n + 1)
                return b;
        }
    }
    return b;
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while (T --){
        cin >> n >> q;
        for (int i = 1; i <= n; i ++)
            cin >> a[i];
        for (int i = 1; i <= n; i ++)
            cin >> x[i];
        fst[n + 1] = 0;
        for (int i = n; i >= 1; i --)
            fst[i] = fst[i + 1] + a[i];
        for (int i = 1; i <= n; i ++)
            rst[i] = rst[i - 1] + a[i];
        build(1, 1, n);
        while (q --){
            long long b, y, r;
            cin >> b >> y >> r;
            cout << solve(b, y, r) << " ";
        }
        cout << "\n";
    }
    return 0;
}
