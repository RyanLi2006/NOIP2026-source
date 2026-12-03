#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 5e5 + 5;

int sub_id, T;

int n, q, a[N];
ll presum[N], p[N];

int d_l[N], d_r[N];

vector<pair<int, int>> to_l[N], to_r[N];

int mx[N << 2];

#define ls (k << 1)
#define rs (k << 1 | 1)

void build(int k, int l, int r) {
  if (l == r) {
    mx[k] = a[l];
    return;
  }
  int mid = (l + r) >> 1;
  build(ls, l, mid), build(rs, mid + 1, r);
  mx[k] = max(mx[ls], mx[rs]);
}

int find_r(int k, int l, int r, int x, ll v) {
  if (mx[k] <= v || r < x) return n + 1;
  if (l == r) {
    return r;
  }
  int mid = (l + r) >> 1;
  int res = find_r(ls, l, mid, x, v);
  if (res == n + 1) return find_r(rs, mid + 1, r, x, v);
  return res;
}


int find_l(int k, int l, int r, int x, ll v) {
  if (mx[k] <= v || l > x) return 0;
  if (l == r) {
    return r;
  }
  int mid = (l + r) >> 1;
  int res = find_l(rs, mid + 1, r, x, v);
  if (res == 0) return find_l(ls, l, mid, x, v);
  return res;
}

template <typename T>
void fast_read(T& x) {
  char ch = getchar();
  bool w = 0;
  x = 0;
  while (!isdigit(ch)) w |= (ch == '-'), ch = getchar();
  while (isdigit(ch)) x = x * 10 + (ch & 15), ch = getchar();
  x = w ? -x : x;
}

void solve_main() {
  fast_read(n), fast_read(q);
  // cin >> n >> q;
  for (int i = 1; i <= n; ++i) {
    // cin >> a[i];
    fast_read(a[i]);
    to_l[i].clear(), to_r[i].clear();
    presum[i] = presum[i - 1] + a[i];
  }

  build(1, 1, n);


  for (int i = 1; i <= n; ++i) {
    to_r[i].emplace_back(i, a[i]);
    ll sum = a[i] * 2ll, lst = a[i];

    int r = i + 1;
    while (r <= n) {
      int x = find_r(1, 1, n, r, sum);
      if (x > n) break;
      sum += presum[x - 1] - presum[r - 1];
      if (sum >= a[x]) {
        sum += a[x];
      } else {
        lst += a[x] - sum;
        to_r[i].emplace_back(x, lst);
        sum = a[x] * 2ll;
      }
      r = x + 1;
    }
  }

  for (int i = 1; i <= n; ++i) {
    to_l[i].emplace_back(i, a[i]);
    ll sum = a[i] * 2ll, lst = a[i];

    int r = i - 1;
    while (r >= 1) {
      int x = find_l(1, 1, n, r, sum);
      if (x < 1) break;
      sum += presum[r] - presum[x];

      if (sum >= a[x]) {
        sum += a[x];
      } else {
        lst += a[x] - sum;
        to_l[i].emplace_back(x, lst);
        sum = a[x] * 2ll;
      }
      r = x - 1;
    }
  }

  for (int i = 1; i <= n; ++i) {
    fast_read(p[i]);
    // cin >> p[i];
  }

  while (q--) {
    int y;
    ll b, lst;
    fast_read(b);
    fast_read(y);
    fast_read(lst);
    // cin >> b >> y >> lst;

    if (y > p[n]) {
      cout << b << ' ';
      continue;
    }

    int real_pos = upper_bound(p + 1, p + n + 1, y) - p;
    lst -= (p[real_pos] - y);

    if (lst < 0) {
      cout << b << ' ';
      continue;
    }

    int l = real_pos - 1, r = real_pos;
    
    int cur = real_pos;

    while (true) {
      int bfl = l, bfr = r;
      int pos = upper_bound(p + cur, p + n + 1, p[cur] + lst) - p - 1;
      int flag = 0;
      for (const auto& x : to_r[r]) {
        if (x.first > pos) {
          flag = 1;
          b += presum[pos] - presum[cur - 1];
          break;
        }
        if (x.second > b) {
          flag = 2;

          lst -= (p[x.first] - p[cur]);
          b += presum[x.first - 1] - presum[cur - 1];
          cur = r = x.first;
          break;
        }
      }

      if (flag == 1) {
        cout << b << ' ';
        break;
      }
      if (flag == 0) {
        cout << b + presum[min(pos, n)] - presum[cur - 1] << ' ';
        break;
      }

      if (l < 1) {
        cout << b << ' ';
        break;
      }

      lst -= (p[r] - p[l]);
      cur = l;
      if (lst < 0) {
        cout << b << ' ';
        break;
      }

      pos = lower_bound(p + 1, p + cur + 1, p[cur] - lst) - p;

      flag = 0;
      for (const auto& x : to_l[l]) {
        if (x.first < pos) {
          flag = 1;
          b += presum[cur] - presum[pos - 1];
          break;
        }
        if (x.second > b) {
          flag = 2;
          lst -= (p[cur] - p[x.first]);
          b += presum[cur] - presum[x.first];
          cur = l = x.first;
          break;
        }
      }

      if (flag == 1) {
        cout << b << ' ';
        break;
      }
      if (flag == 0) {
        cout << b + presum[cur] - presum[max(0, pos - 1)] << ' ';
        break;
      }
      lst -= (p[r] - p[l]);
      cur = r;
      if (lst < 0) {
        cout << b << ' ';
        break;
      }
      if (l == bfl && r == bfr) {
        cout << b << ' ';
        break;
      }
    }
  }
  cout << '\n';
}

int main() {
  assert(freopen("brave.in", "r", stdin));
  assert(freopen("brave.out", "w", stdout));
  // cin.tie(nullptr)->sync_with_stdio(false);
  fast_read(sub_id);
  fast_read(T);
  // cin >> sub_id >> T;
  while (T--) {
    solve_main();
  }
  return 0;
}