#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
constexpr ll MAXN = 5e5 + 5, pp = 1e17;
struct segtree {
    int lson, rson;
    ll zd;
}tree[MAXN * 2][2]; // 0 pre 1 suf
ll n, q;
int a[MAXN];
int x[MAXN];
ll pre[MAXN];
int cnt[2], rt[2];
void update(int x, ll y, int l, int r, int &k, int id) {
    if(!k)
        k = ++cnt[id];
    if(l == r) {
        tree[k][id].zd = y;
        return ; 
    }
    ll mid = l +r >> 1;
    if(x <= mid)
        update(x, y, l, mid, tree[k][id].lson, id);
    else
        update(x, y, mid + 1, r, tree[k][id].rson, id);
    tree[k][id].zd = max(tree[tree[k][id].lson][id].zd, tree[tree[k][id].rson][id].zd);
    return ;
}
ll query(int x, ll y, int l, int r, int k, int id) {
    if(!k)
        return 0;
    if(x <= l && r <= y)
        return tree[k][id].zd;
    ll mid = l + r >> 1, res = 0;
    if(x <= mid)
        res = max(res, query(x, y, l, mid, tree[k][id].lson, id));
    if(y > mid)
        res = max(res, query(x, y, mid + 1, r, tree[k][id].rson, id));
    return res;
}
void work() {
    for(int i = 1; i <= cnt[0]; i++)
        tree[i][0] = {0, 0, 0};
    for(int i = 1; i <= cnt[1]; i++)
        tree[i][1] = {0, 0, 0};
    // memset(tree, 0, sizeof tree);
    cnt[0] = cnt[1] = rt[0] = rt[1] = 0;
    cin >> n >> q;
    for(int i = 1; i <= n; i++)
        cin >> a[i], pre[i] = pre[i - 1] + a[i], update(i, a[i] * 2 - pre[i] + pp, 1, n, rt[0], 0);
    for(int i = 1; i <= n; i++)
        cin >> x[i];
    for(int i = n; i; i--)
        update(i, pre[i] + a[i], 1, n, rt[1], 1);
    // if(xxxx == 99622) {
    //     cout << "\n";
    //     cout << n  << " "<< q << "\n";
    //     cout << a[1] << " " << a[2] << " " << a[3] << " " << a[4] << " " << a[5] << " " << a[6] << "\n";
    //     cout << x[1] << " " <<x[2] <<  " " << x[3] << " " << x[4] << " " << x[5] << " " << x[6] << "\n";
        
    // }
    while(q--) {
        ll b, y, r;
        cin >> b >> y >> r;
        // if(xxxx == 99622) {
        //     cout << b << " " << y << " " << r << "\n";
        // }
        ll now = 0, right = n - (lower_bound(x + 1, x + n + 1, y) - x) + 1;
        ll left = n - right;
        bool flag = 0;
        // cout << a[n - right + 1] << " ";
        while(1) {
            if(now == 0) {
                if(right == 0)
                    break;
                ll le = n - right + 1, ri = n, ans = -1;
                while(le <= ri) {
                    ll mid = le + ri >> 1;
                    if(abs(x[mid] - y) <= r)
                        le = mid + 1, ans = mid;
                    else
                        ri = mid - 1;
                }
                if(ans == -1)
                    break;
                le = n - right + 1, ri = ans;
                ll ed = -1;
                while(le <= ri) {
                    ll mid = le + ri >> 1;
                    if(query(max(n - right + 1, ed), mid, 1, n, rt[0], 0) <= b - pre[n - right] + pp) {
                        le =mid + 1;
                        ed = mid;
                    }
                    else
                        ri = mid - 1;
                }
                // cout << query(n, n, 1, n, rt[0], 0) << " " << b - pre[n - 1] + pp << " ";
                if(ed == -1) {
                    r -= x[n - right + 1] - y;
                    y = x[n - right + 1];
                    if(flag)
                        break;
                    flag = 1;
                    now ^= 1;
                    continue;
                }
                // cout << ed << "|";
                flag = 0;
                b += pre[ed] - pre[n - right];
                right = n - ed;
                r -= x[ed + 1] - y;
                y = x[ed + 1];
                // cout << ed << "|";
                if(ed == n)
                    break;
            }
            else {
                if(left == 0)
                    break;
                ll le = 1, ri = left, ans = -1;
                while(le <= ri) {
                    ll mid = le + ri >> 1;
                    if(abs(x[mid] - y) <= r)
                        ri = mid - 1, ans = mid;
                    else
                        le = mid + 1;
                }
                if(ans == -1)
                    break;
                le = ans, ri = left;
                ll ed = -1;
                while(le <= ri) {
                    ll mid = le + ri >> 1;
                    if(query(mid, min(left, ed + (ed == -1) * pp), 1, n, rt[1], 1) <= b + pre[left]) {
                        ri = mid - 1;
                        ed = mid;
                    }
                    else
                        le = mid + 1;
                }
                if(ed == -1) {
                    r -= y - x[left];
                    y = x[left];
                    if(flag)
                        break;
                    flag = 1;
                    now ^= 1;
                    continue;
                }
                flag = 0;
                b += pre[left] - pre[ed - 1];
                left = ed - 1;
                r -= y - x[ed - 1];
                y = x[ed - 1];
                if(ed == 1)
                    break;
            }
            now ^= 1;
        }
        cout << b << " ";
        //  << turn << " ";
        //  << turn << "\n";
    }
    cout << "\n";
    return ;
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);     cout.tie(0);
    ll c, t;
    cin >> c >> t;
    while(t--) {
        work();
    }
    return 0;
}