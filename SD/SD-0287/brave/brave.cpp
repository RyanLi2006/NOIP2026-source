#include<bits/stdc++.h>
#define fo(i,a,b) for(int i=(a);i<=(b);i++)
#define of(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
using ll = long long;
constexpr int N = 5e5 + 5;
constexpr ll inf = 1e18;
ll n, q, a[N], x[N], b[N], y[N], r[N], qcnt, ans[N], done[N];

namespace Last_Dance {
//  struct Chall {
//    int ti , b, vl, vr, id;
//  };
  using Chall = tuple<ll, ll, int, int, int>;
  ll s[N][2], st[20][N][2];
  vector<Chall> now[N][2], nxt[N][2];
  int o(int id) {
    if (id == 0) return 1;
    return -1;
  }
  void init_st() {
    fo(i, 1, n) st[0][i][0] = s[i - 1][0] - a[i];
    of(i, n, 1) st[0][i][1] = s[i + 1][1] - a[i];
    fo(i, 1, __lg(n)) fo(j, 1, n - (1 << i) + 1)
    st[i][j][0] = max(st[i - 1][j][0], st[i - 1][j + (1 << (i - 1))][0]);
    fo(i, 1, __lg(n)) of(j, n, (1 << i) - 1)
    st[i][j][1] = max(st[i - 1][j][1], st[i - 1][j - (1 << (i - 1))][1]);
  }
  int jmp(ll val, ll p, int dir, int l, int r) {
//    cerr << "Trying Jumping:" << val << " " << p << " " << dir << " " << l << " " << r << "\n";
    if (dir == 0) {
      of(i, __lg(n), 0)
      if (p + (1 << i) <= min<ll>(n + 1, r) && st[i][p][0] <= val)  p += (1 << i);

    } else {
      of(i, __lg(n), 0)
      if (p - (1 << i) >= max<ll>(0, l) && st[i][p][1] <= val)  p -= (1 << i);
    }
//    cerr << "Result: " << p << "\n";
    return p;
  }
  ll sum(int l, int r) {
    return s[r][0] - s[l - 1][0];
  }
  void submit(int id, int Ans) {
    ::ans[id] = Ans, qcnt--;
  }
  int get_range(ll p, int dir) {
    if (dir == 0) {
      int pos = upper_bound(x + 1, x + n + 1, p) - x - 1;
      return pos;
    } else {
      int pos = lower_bound(x + 1, x + n + 1, p) - x;
      return pos;
    }
  }
  void debug() {
    cerr << "Ans : ";
    fo(i, 1, q) cerr << ans[i] << " ";
    cerr << "\n";
  }
  void debug1() {
    cerr << "Printing ST0" << "\n";
    fo(i, 0, __lg(n)) {
      fo(j, 1, n)
      cerr << st[i][j][0] << " ";
      cerr << "\n";
    }
    cerr << "Printing a & s0\n";
    fo(i, 0, n + 1)
    cerr << a[i] << " ";
    cerr << "\n";
    fo(i, 0, n + 1)
    cerr << s[i][0] << " ";
    cerr << "\n";
  }
  void play() {
    fo(i, 1, n) fo(j, 0, 1) swap(now[i][j], nxt[i][j]), nxt[i][j].clear();
    fo(i, 1, n) {
      // dir 0
      for (auto TmpChall : now[i][0]) {
        ll ti, b, vl, vr, id;
        tie(ti, b, vl, vr, id) = TmpChall;
//        cerr << "get " << ti << " " << b << " " << vl << " " << vr << " " << id << "\n";
        int r = get_range(x[i]+ti, 0);
//        cerr << "r = "<< r << "\n";
        if (r < vr || r == i)  {
          submit(id, b);
          continue;
        }
        int npos = jmp(s[i][0] - b, vr + 1, 0, vl, r);
        b += s[npos - 1][0] - s[vr][0];
        ti -= x[npos] - x[i];
        vl = min<ll>(vl, i), vr = max<ll>(vr, npos);
        nxt[npos][1].emplace_back(ti, b, vl, vr, id);
        ans[id] = b;
      }

      // dir 1
      for (auto TmpChall : now[i][1]) {
        int ti, b, vl, vr, id;
        tie(ti, b, vl, vr, id) = TmpChall;
        int pos = x[i];
        int l = get_range(x[i]-ti, 1);
        if (l > vl || l == i)  {
          submit(id, b);
          continue;
        }
        int npos = jmp(s[i][1] - b, vl - 1, 0, l, vr);
        b += s[npos + 1][1] - s[vl][1];
        ti -= x[i] - x[npos];
        vl = min(vl, npos), vr = max(vr, i);
        nxt[npos][0].emplace_back(ti, b, vl, vr, id);
        ans[id] = b;
      }

    }
//    debug();
  }
  void main() {
    cin >> n >> q;
    fo(i, 0, __lg(n)) fo(j, 0, n + 1) st[i][j][0] = st[i][j][1] = 0;
    fo(i, 0, n + 1) done[i] = s[i][0] = 0, now[i][0].clear(), now[i][1].clear(), nxt[i][0].clear(), nxt[i][1].clear();
    fo(i, 1, n) cin >> a[i];
    fo(i, 1, n) cin >> x[i];

    x[0] = -inf, x[n + 1] = inf;

    fo(i, 1, q) cin >> b[i] >> y[i] >> r[i];
    fo(i, 1, n) s[i][0] = s[i - 1][0] + a[i];
    of(i, n, 1) s[i][1] = s[i + 1][1] + a[i];
    init_st();
//    debug1();
    qcnt = q;
    fo(i, 1, q) {
      int pos = lower_bound(x + 1, x + n + 1, y[i]) - x;
      int delta = x[pos] - y[i];
      if (delta > r[i]) ans[i] = b[i], done[i] = 1, qcnt--;
      if (b[i] >= a[pos])
        nxt[pos][0].emplace_back(r[i] - delta, b[i] + a[pos], pos, pos, i);
      else
        nxt[pos][1].emplace_back(r[i], b[i], n + 1, 0, i);
    }
    deque<int> Qcnt = { -1, -1, -1, -1, -1};
    while (qcnt != Qcnt[0]) {
      Qcnt.pop_front();
      Qcnt.push_back(qcnt);
      play();
    }
    fo(i, 1, q) cout << ans[i] << " ";
    cout << "\n";
  }
}
int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(nullptr);

  int c, t;
  cin >> c >> t;
  while (t--)
    Last_Dance::main();
  return 0;
}
