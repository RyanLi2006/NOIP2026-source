#include <algorithm>
#include <iostream>
using namespace std;
#define ll long long
#define pp pair<int, int>
#define endl '\n'

/*
FOR CASE 15, 16, 17

we need to know how far can the peope go with value=x, with pos at the right
side of the monster i
 let d_i=a_i - a_{i-1} - a_{i-2} ... - a_1
 let s_i=a_1+...+a_i
 x>=a_i = d_i + s_{i-1} <=> x-s_{i-1}>=d_i
 x>=a_{i+1} - a_i = d_{i+1} + s_{i-1} <=> x-s_{i-1}>=d_{i+1}
 x>=a_{i+2} - a_{i+1} - a_i <=> x-s_{i-1}>=d_{i+2}

thus we need to find the first d_x > x-s_{i-1}, x>i
it can be done with st table by maintaining max LOL that is logn*logn. not that
great but enough though
*/
int n, q;
const int mxn = 5e5 + 3;
const int mxlg = 20;
int a[mxn], pos[mxn];
ll s[mxn], d[mxn];
ll ss[mxn], dd[mxn];
int lg2[mxn];
struct st {
  ll data[mxlg][mxn];
  void init() {
    for (int j = 1; j < mxlg; j++)
      for (int i = 1; i <= n; i++)
        data[j][i] = max(data[j - 1][i], data[j - 1][i + (1 << (j - 1))]);
  }
  ll getmax(int l, int r) {
    return max(data[lg2[r - l + 1]][l],
               data[lg2[r - l + 1]][r - (1 << lg2[r - l + 1]) + 1]);
  }
  int get_from_l(int L, ll val) {
    int l = L, r = n;
    int res = L - 1;
    while (l <= r) {
      int md = (l + r) / 2;
      // cerr << ',' << md << ',' << L << endl;
      // cout << md << ',' << getmax(L, md) << endl;
      if (getmax(L, md) <= val)
        res = md, l = md + 1;
      else
        r = md - 1;
    }
    // cout << '!' << res << endl;
    return res;
  }
  int get_from_r(int L, ll val) {
    int l = 1, r = L;
    int res = L + 1;
    while (l <= r) {
      int md = (l + r) / 2;

      if (getmax(md, L) <= val)
        res = md, r = md - 1;
      else
        l = md + 1;
    }
    // cout << '!' << res << endl;
    return res;
  }
} s1, s2;
int get_by_pos_l(ll L) {
  int l = 1, r = n;
  int res = -1;
  while (l <= r) {
    int md = (l + r) / 2;
    if (pos[md] <= L)
      res = md, l = md + 1;
    else
      r = md - 1;
  }
  return res;
}
int get_by_pos_r(ll L) {
  int l = 1, r = n;
  int res = -1;
  while (l <= r) {
    int md = (l + r) / 2;
    if (pos[md] >= L)
      res = md, r = md - 1;
    else
      l = md + 1;
  }
  return res;
}
ll b, y, r;
void go(bool stat) {
  if (r < 0) return;
  if (!stat) {
    int cur = get_by_pos_r(y);
    // cout << r << ',' << y << '@' << cur << '!' << b << endl;
    int by_brave = s1.get_from_l(cur, b - s[cur - 1]);
    int by_pos = get_by_pos_l(y + r);
    if (by_pos == -1) return;
    // cout << by_pos << ',' << by_brave << endl;
    if (by_pos <= by_brave) {
      b += s[by_pos] - s[cur - 1];
      return;
    }
    // divert at by_brave+1

    r -= pos[by_brave + 1] - y;
    y = pos[by_brave + 1];
    r--;
    y--;
    go(!stat);
  } else {
    int cur = get_by_pos_l(y);
    // cout << r << ',' << y << '@' << cur << '!' << b << endl;
    int by_brave = s2.get_from_r(cur, b - ss[cur + 1]);
    int by_pos = get_by_pos_r(y - r);

    if (by_pos == -1) return;
    if (by_pos >= by_brave) {
      b += -s[by_pos - 1] + s[cur];
      return;
    }
    // divert at by_brave-1

    r -= y - pos[by_brave - 1];
    y = pos[by_brave - 1];
    r--;
    y++;
    go(!stat);
  }
}

void solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) cin >> a[i];
  for (int i = 1; i <= n; i++) cin >> pos[i];
  for (int i = 1; i <= n; i++) {
    s[i] = s[i - 1] + a[i];
    d[i] = a[i] - s[i - 1];
    s1.data[0][i] = d[i];
    // cout << d[i] << ' ';
  }
  for (int i = n; i; i--) {
    ss[i] = ss[i + 1] + a[i];
    dd[i] = a[i] - ss[i + 1];
    s2.data[0][i] = dd[i];
    // cout << d[i] << ' ';
  }
  // cout << endl;
  s1.init();
  s2.init();
  while (q--) {
    cin >> b >> y >> r;
    // cerr << b << endl;
    if (y > pos[n]) {
      cout << b << ' ';
      continue;
    }
    if (y < pos[1]) {
      int by_brave = s1.get_from_l(1, b);
      int by_pos = get_by_pos_l(y + r);
      int res = min(by_pos, by_brave);
      if (res == -1)
        cout << b << ' ';
      else
        cout << b + s[res] << ' ';
      continue;
    }
    go(false);
    cout << b << ' ';
  }
  cout << '\n';
}

int main() {
  cin.tie(nullptr);
  cout.tie(nullptr);
  ios::sync_with_stdio(false);
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  for (int i = 0; i < mxlg && (1 << i) < mxn; i++) lg2[1 << i] = i;
  for (int i = 1; i < mxn; i++)
    if (!lg2[i]) lg2[i] = lg2[i - 1];
  int c, t;
  cin >> c >> t;
  while (t--) solve();
}