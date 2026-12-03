#include<bits/stdc++.h>
using namespace std;
char BUF[1 << 21], *p1 = BUF, *p2 = BUF;
#define getchar() (p1 == p2 && (p2 = (p1 = BUF) + fread(BUF, 1, 1 << 21, stdin), p1 == p2) ? EOF : *p1++)
#define LL long long
#define rep(i, a, b) for(int i = (a) ; i <= (b) ; i++)
#define per(i, a, b) for(int i = (b) ; i >= (a) ; i--)
template<typename T>
void read(T &x){
    int f = 1;
    x = 0;
    char ch = getchar();
    while(ch < '0' || ch > '9')
        f = (ch == '-' ? -1 : 1), ch = getchar();
    while(ch >= '0' && ch <= '9')
        x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
    x *= f;
}
const int N = 5e5 + 10;
struct Seg{
    LL t[N << 2], tag[N << 2];
    void apply(int idx, LL tg){
        t[idx] += tg;
        tag[idx] += tg;
    }
    void pushdown(int idx){
        if(tag[idx]){
            apply(idx << 1, tag[idx]);
            apply(idx << 1 | 1, tag[idx]);
            tag[idx] = 0;
        }
    }
    void pushup(int idx){
        t[idx] = max(t[idx << 1], t[idx << 1 | 1]);
    }
    void update(int idx, int l, int r, int from, int to, LL val){
        if(from <= l && r <= to){
            apply(idx, val);
            return;
        }
        pushdown(idx);
        int mid = l + r >> 1;
        if(from <= mid) update(idx << 1, l, mid, from, to, val);
        if(mid < to) update(idx << 1 | 1, mid + 1, r, from, to, val);
        pushup(idx);
    }
    void clear(int idx, int l, int r){
        t[idx] = tag[idx] = 0;
        if(l == r) return;
        int mid = l + r >> 1;
        clear(idx << 1, l, mid);
        clear(idx << 1 | 1, mid + 1, r);
    }
}tl, tr;
int n, q, a[N];
LL x[N];
LL ans[N];
LL sum[N];
int tcnt = 0;
int queryl(LL val){
    int idx = 1, l = 1, r = n;
    while(l != r){
        tl.pushdown(idx);
        int mid = l + r >> 1;
        if(val >= tl.t[idx << 1 | 1]) idx <<= 1, r = mid;
        else idx = (idx << 1 | 1), l = mid + 1;
    }
    if(tl.t[idx] > val) return l;
    return l - 1;
}
int queryr(LL val){
    int idx = 1, l = 1, r = n;
    while(l != r){
        tr.pushdown(idx);
        int mid = l + r >> 1;
        if(val >= tr.t[idx << 1]) idx = (idx << 1 | 1), l = mid + 1;
        else idx <<= 1, r = mid;
    }
    if(tr.t[idx] > val) return r;
    return r + 1;
}
void work(tuple<int, int, LL, int> ask, int id){
    if(id == n){
        ans[get<3>(ask)] = get<1>(ask);
        return;
    }
    id++;// id in [1, n]
    int L = id, R = id - 1;
    int lstl = -1, lstr = -1;
    int dir = 1;
    int val, qid, pos;
    LL tim;
    tie(pos, val, tim, qid) = ask;
    // cerr << pos << ' ' << val << ' ' << tim << ' ' << qid << ' ' << id << endl;
    while(1){
        if(dir == 1){
            int rr = queryr(val + sum[id - 1] - sum[L - 1]) - 1;
            if(rr == lstr) break;
            // cerr << "going:" << rr << endl;
            if(x[rr + 1] - pos > tim){
                int tmp = upper_bound(x, x + n + 1, pos + tim) - x - 1;
                R = max(R, tmp);
                break;
            }
            R = lstr = rr;
            tim -= x[rr + 1] - pos;
            pos = x[rr + 1];
        }
        else{
            int ll = queryl(val + sum[R] - sum[id - 1]) + 1;
            if(ll == lstl) break;
            if(pos - x[ll - 1] > tim){
                int tmp = lower_bound(x, x + n + 1, pos - tim) - x;
                L = min(L, tmp);
                break;
            }
            L = lstl = ll;
            tim -= pos - x[ll - 1];
            pos = x[ll - 1];
        }
        dir ^= 1;
    }
    // cerr << "gain" << L << ' ' << R << endl;
    ans[qid] = sum[R] - sum[L - 1] + val;
    // if(ans[qid] == 6)
    //     cerr << flg << ' ' << L << ' ' << R << endl;
}
void solve(){
    ++tcnt;
    read(n), read(q);
    rep(i, 1, n){
        read(a[i]);
        sum[i] = sum[i - 1] + a[i];
        tr.update(1, 1, n, i, i, a[i]);
        if(i < n)
            tr.update(1, 1, n, i + 1, n, -a[i]);
    }
    rep(i, 1, n) read(x[i]);
    x[0] = -1e18;
    x[n + 1] = 1e18;
    vector<tuple<int, int, LL, int>> asks(q);
    rep(i, 0, q - 1){
        int b, y;
        LL r;
        read(b), read(y), read(r);
        asks[i] = {y, b, r, i};
    }
    // if(tcnt == 10375){
    //     cerr << n << ' ' << q << endl;
    //     rep(i ,1, n) cerr << a[i] << ' ';
    //     cerr << endl;
    //     rep(i, 1, n) cerr << x[i] << ' ';
    //     cerr << endl;
    //     rep(i, 0, q - 1){
    //         auto [a, b, c, d] = asks[i];
    //         cerr << b << ' ' << a << ' ' << c << endl;
    //     }
    // }
    sort(begin(asks), end(asks));
    int idx = 0;
    rep(i, 0, n){
        if(i){
            tr.update(1, 1, n, i, i, -a[i]);
            if(i < n)
                tr.update(1, 1, n, i + 1, n, a[i]);
            tl.update(1, 1, n, i, i, a[i]);
            if(i > 1)
                tl.update(1, 1, n, 1, i - 1, -a[i]);
        }
        while(idx < q && (i == n || get<0>(asks[idx]) < x[i + 1]))
            work(asks[idx], i), idx++;
    }
    tl.clear(1, 1, n);
    tr.clear(1, 1, n);
    rep(i, 0, q - 1)
        printf("%lld ", ans[i]);
    putchar('\n');
}
signed main(){
    #ifndef DEBUG
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    #endif 
    int c, t;
    read(c), read(t);
    while(t--)
        solve();
    return 0;
}