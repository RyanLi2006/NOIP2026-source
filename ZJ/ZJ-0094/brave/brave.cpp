#include <bits/stdc++.h>
#define File(x) freopen(x".in", "r" , stdin), freopen(x".out", "w", stdout)
#define rep(i, l, r) for (int i = (l), i##END = (r); i <= i##END; ++ i)
#define dwn(i, l, r) for (int i = (l), i##END = (r); i >= i##END; -- i)
using namespace std; typedef long long i64;

namespace Brave{
  const int N = 5e5 + 5;
  i64 a[N], sum[N], x[N], n, q;

  struct SegTree{
    i64 tr[N << 2]; int id[N << 2];
    #define ls(x) (x << 1)
    #define rs(x) (x << 1 | 1)
    #define mid (pl + pr >> 1)
    void push_up(int x){ tr[x] = max(tr[ls(x)], tr[rs(x)]); }
    void upd(int x, int pl, int pr, int pos, int idx, i64 k){
      if (pl == pr) return tr[x] = k, id[x] = idx, void();
      if (pos <= mid) upd(ls(x), pl, mid, pos, idx, k);
      else upd(rs(x), mid + 1, pr, pos, idx, k);
      push_up(x);
    }
    int query(int x, int pl, int pr, int l, int r, i64 z){
      if (l > r) return -1;
      if (l <= pl && pr <= r){
        if (tr[x] <= z) return -1;
        else{
          if (pl == pr) return id[x];
          else{
            if (tr[ls(x)] > z) return query(ls(x), pl, mid, l, r, z);
            else return query(rs(x), mid + 1, pr, l, r, z);
          }
        }
      }
      if (r <= mid) return query(ls(x), pl, mid, l, r, z);
      else if (l > mid) return query(rs(x), mid + 1, pr, l, r, z);
      else{
        int ansl = query(ls(x), pl, mid, l, r, z);
        if (ansl == -1) return query(rs(x), mid + 1, pr, l, r, z);
        else return ansl;
      }
    }
  } tr1, tr2;

  void main(){
    cin >> n >> q;
    rep(i, 1, n) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    rep(i, 1, n) cin >> x[i];
    rep(i, 1, n) tr1.upd(1, 1, n, i, i, a[i] - sum[i - 1]);
    rep(i, 1, n) tr2.upd(1, 1, n, n - i + 1, i, a[i] - sum[n] + sum[i]);
    vector<i64> ans;
    while (q --){
      int b, p; i64 t; cin >> b >> p >> t;
      i64 cur = 0, now = b, ppos = p;
      int l, r, opt = 1, al = -1, ar = -1, bl = -1, br = -1;
      l = lower_bound(x + 1, x + n + 1, p) - x;
      r = upper_bound(x + 1, x + n + 1, p) - x - 1;
      // cout << "Query : \n";
      while (cur < t){
        bl = al, br = ar, al = l, ar = r;
        // cout << l << ' ' << r << '\n';
        if (opt == 1){
          int nr = tr1.query(1, 1, n, r + 1, n, now - sum[r]);
          if (nr == -1){
            if (cur + x[n] - ppos > t){
              int to = upper_bound(x + 1, x + n + 1, t - cur + ppos) - x - 1;
              now += max(sum[to] - sum[r], 0ll);
            } else {
              now += sum[n] - sum[r];
            }
            break;
          } else {
            if (cur + x[nr] - ppos > t){
              int to = upper_bound(x + 1, x + n + 1, t - cur + ppos) - x - 1;
              now += max(sum[to] - sum[r], 0ll); break;
            } else {
              now += sum[nr - 1] - sum[r]; r = nr - 1;
              cur += x[nr] - ppos, ppos = x[nr];
            }
          }
        } else {
          int nl = tr2.query(1, 1, n, (n - l + 1) + 1, n,
            now - (sum[n] - sum[l - 1]));
          if (nl == -1){
            if (cur + ppos - x[1] > t){
              int to = lower_bound(x + 1, x + n + 1, cur + ppos - t) - x;
              now += max(sum[l - 1] - sum[to - 1], 0ll);
            } else {
              now += sum[l - 1];
            }
            break;
          } else {
            if (cur + ppos - x[nl] > t){
              int to = lower_bound(x + 1, x + n + 1, cur + ppos - t) - x;
              now += max(sum[l - 1] - sum[to - 1], 0ll); break;
            } else {
              now += sum[l - 1] - sum[nl]; l = nl + 1;
              cur += ppos - x[nl], ppos = x[nl];
            }
          }
        }
        opt ^= 1;
        if (l == bl && br == r) break;
      }
      ans.push_back(now);
    }
    for (i64 i : ans) cout << i << ' ';
    cout << '\n';
  }
}

int main(){
  File("brave");
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int id, T = 1; cin >> id >> T;
  while (T --) Brave :: main();
  return 0;
}