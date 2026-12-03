#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5;

int c, t, n, q;
long long x[N], a[N];
long long pre[N], ori[N], ans[N];

struct Query{
    int id;
    int b, y;
    int realy;
    long long r;
}queries[N];

struct Node{
    long long maximum, lazy;
}st1[4 * N], st2[4 * N];

int getpos(long long val) {
    int l = 1, r = n;
    if(x[n] <= val) return n + 1;
    while(l < r) {
        int mid = (l + r) >> 1;
        if(x[mid] < val) l = mid + 1;
        else r = mid;
    }
    return l;
}// the first x to > val

int getend(long long val) {
    int l = 1, r = n;
    if(val < x[1]) return 0; 
    while(l < r) {
        int mid = (l + r) >> 1;
        if(x[mid] == val) return mid;
        else if(x[mid] > val) r = mid - 1;
        else l = mid;
        if(r - l == 1) {
            if(x[r] <= val) return r;
            else return l;
        }
    }
    return l;
}

int getend2(long long val) {
    int l = 1, r = n;
    while(l < r) {
        int mid = (l + r) >> 1;
        if(x[mid] < val) l = mid + 1;
        else r = mid;
    } 
    return l;
}

bool cmp(const Query &a, const Query &b) {
    return a.y < b.y;
}

int ls(int p) {return 2 * p;}
int rs(int p) {return 2 * p + 1;}

void push_down(int p, int l, int r, int Case) {
    if(Case == 1) {
        if(st1[p].lazy == 0) return;
        st1[ls(p)].lazy += st1[p].lazy;
        st1[rs(p)].lazy += st1[p].lazy;
        st1[ls(p)].maximum += st1[p].lazy;
        st1[rs(p)].maximum += st1[p].lazy;
        st1[p].lazy = 0LL;
    }else {
        if(st2[p].lazy == 0) return;
        st2[ls(p)].lazy += st2[p].lazy;
        st2[rs(p)].lazy += st2[p].lazy;
        st2[ls(p)].maximum += st2[p].lazy;
        st2[rs(p)].maximum += st2[p].lazy;
        st2[p].lazy = 0LL;
    }
}

void build(int p, int l, int r) {
    if(l == r) {
        st1[p].maximum = ori[l];
        return;
    }
    int mid = (l + r) >> 1;
    build(ls(p), l, mid);
    build(rs(p), mid + 1, r);
    st1[p].maximum = max(st1[ls(p)].maximum, st1[rs(p)].maximum);
}

void update(int p, int l, int r, int cl, int cr, long long val, int Case) {
    if(cl > cr) return;
    if(l > cr || r < cl) return;
    if(l >= cl && r <= cr) {
        if(Case == 1) {
            st1[p].maximum += val;
            st1[p].lazy += val;
        }else {
            st2[p].maximum += val;
            st2[p].lazy += val;
        }
        return;
    }
    push_down(p, l, r, Case);
    int mid = (l + r) >> 1;
    update(ls(p), l, mid, cl, cr, val, Case);
    update(rs(p), mid + 1, r, cl, cr, val, Case);
    if(Case == 1) st1[p].maximum = max(st1[ls(p)].maximum, st1[rs(p)].maximum);
    else st2[p].maximum = max(st2[ls(p)].maximum, st2[rs(p)].maximum);
}

long long query(int p, int l, int r, int ql, int qr, int Case) {
    if(ql > qr) return 0LL;
    if(l > qr || r < ql) return 0LL;
    if(l >= ql && r <= qr) return (Case == 1) ? st1[p].maximum : st2[p].maximum;
    int mid = (l + r) >> 1;
    return max (query(ls(p), l, mid, ql, qr, Case), query(rs(p), mid + 1, r, ql, qr, Case));
}

void init() {
    for (int i = 1; i <= 4 * n; i ++) {
        st1[i] = {0LL, 0LL};
        st2[i] = {0LL, 0LL};
    }
    for (int i = 1; i <= q; i ++) ans[i] = 0LL;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t --) {
        // cout << "?" << "\n";
        cin >> n >> q;
        bool C = true;
        init();
        for(int i = 1; i <= n; i ++) {
            cin >> a[i];
            pre[i] = pre[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i ++) {
            cin >> x[i];
        }
        for (int i = 1; i <= q; i ++) {
            int aa, bb;
            long long cc;
            cin >> aa >> bb >> cc;
            int idx = getpos(bb);
            queries[i] = {i, aa, idx, bb, cc};
            if(idx > 1) C = false;
        }
        sort(queries + 1, queries + q + 1, cmp);
        int sta = 1;
        for (int i = 1; i <= n; i ++) {
            ori[i] = a[i] - pre[i - 1];
        }
        build(1, 1, n);
        // for (int i = 1; i <= q; i ++) {
        //     cout << queries[i].y << "\n";
        // }
        if(C) {
            for (int i = 1; i <= q; i ++) {
            Query curr = queries[i];
            long long strength;
            while(sta <= n && sta < curr.y) {
                sta ++;
                update(1, 1, n, sta, n, a[sta - 1], 1);
                update(1, 1, n, sta - 1, sta - 1, a[sta - 1], 2);
                update(1, 1, n, 1, sta - 2, -a[sta - 1], 2);
            }
            if(sta == n + 1) {
                ans[curr.id] = curr.b;
                continue;
            }
            int l = sta, r = n;
            int end;
            while(l < r) {
                int mid = (l + r) >> 1;
                long long needstrength = query(1, 1, n, sta, mid, 1);
                if(needstrength > curr.b) r = mid - 1;
                else l = mid;
                if(r - l == 1) {
                    if(query(1, 1, n, sta, r, 1) > curr.b) r = l;
                    else l = r;
                }
            }
            if(curr.b < a[sta]) ans[curr.id] = curr.b;
            else {
                end = min(l, getend(curr.realy + curr.r));
                ans[curr.id] = curr.b + pre[end] - pre[sta - 1];
            }
        }
    }else {
        for (int i = 1; i <= q; i ++) {
            Query curr = queries[i];
            long long strength = curr.b;
            while(sta <= n && sta < curr.y) {
                sta ++;
                update(1, 1, n, sta, n, a[sta - 1], 1);
                update(1, 1, n, sta - 1, sta - 1, a[sta - 1], 2);
                update(1, 1, n, 1, sta - 2, -a[sta - 1], 2);
            }
            if(sta == n + 1) {
                ans[curr.id] = curr.b;
                continue;
            }
            int l = sta, r = n;
            int end;
            while(l < r) {
                int mid = (l + r) >> 1;
                long long needstrength = query(1, 1, n, sta, mid, 1);
                if(needstrength > curr.b) r = mid - 1;
                else l = mid;
                if(r - l == 1) {
                    if(query(1, 1, n, sta, r, 1) > curr.b) r = l;
                    else l = r;
                }
            }
            // cout << curr.id << " " << l << "\n";
            int L = sta - 1, R;
            if(curr.b < a[sta]) {
                R = sta;
                curr.r -= x[sta] - curr.realy; 
            }else if(l == n){
                if(curr.r >= x[n] - curr.realy) ans[curr.id] = curr.b + pre[n] - pre[sta - 1];
                else ans[curr.id] = curr.b + pre[getend(curr.realy + curr.r)] - pre[sta - 1];
                curr.r = 0;
                continue;
            }else {
                if(curr.r < x[l + 1] - curr.realy) {
                    ans[curr.id] = curr.b + pre[getend(curr.r + curr.realy)] - pre[sta - 1];
                    curr.r = 0LL;
                    continue;
                }else {
                    R = l + 1;
                    curr.r -= x[l + 1] - curr.realy;
                    strength = curr.b + pre[l] - pre[sta - 1];
                }
            }
            bool dir = false;//true -- right; false -- left
            while(curr.r > 0) {
                if(!dir) {
                    curr.r -= x[R] - x[L];
                    if(curr.r < 0) break;
                    if(strength < a[L]) break;
                    L --;
                    strength += a[L + 1];
                    while(L >= 1 && strength >= a[L] && curr.r >= x[L + 1] - x[L]) {
                        strength += a[L];
                        curr.r -= x[L + 1] - x[L];
                        L --;
                    }
                    if(curr.r <= 0) break;
                    if(L == 0) {
                        ans[curr.id] = strength;
                        break;
                    }
                }else {
                    curr.r -= x[R] - x[L];
                    if(curr.r < 0) break;
                    if(strength < a[R]) break;
                    R ++;
                    strength += a[R - 1];
                    while(R <= n && strength >= a[R] && curr.r >= x[R] - x[R - 1]) {
                        strength += a[R];
                        curr.r -= x[R] - x[R - 1];
                        R ++;
                    }
                    if(curr.r <= 0) break;
                    if(r == n + 1) {
                        ans[curr.id] = strength;
                        break;
                    }
                }
            }
            ans[curr.id] = max(ans[curr.id], strength);
        }
    }
        for (int i = 1; i <= q; i ++) cout << ans[i] << " ";
        cout << "\n";
    }
    return 0;
}