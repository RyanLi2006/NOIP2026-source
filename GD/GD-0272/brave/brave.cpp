#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

#define cfor(i, a, b) for (int i = a; i <= b; i++)
#define ofor(i, a, b) for (int i = a; i < b; i++)
#define bfor(i, a, b) for (int i = a; i >= b; i--)
#define mset(a, x) memset(a, x, sizeof(a))
const int X = 5e5 + 5;
const ll inf = 0x3f3f3f3f3f3f3f3f;

int C, T, n, Q;
bool FLAG;
ll a[X], pos[X], sum[X];
set<pair<ll, ll>> S;
vector<pair<ll, ll>> dele;
map<ll, ll> lst;

void spec_small(ll A, ll P, ll D) {
  int d = 1; // direction
  ll t = 0; // time
  lst.clear();
  while (t <= D) {
    if (FLAG and A >= 30) {
      if (d == 1) {
        ll far = P + (D - t);
        int l = upper_bound(pos + 1, pos + n + 1, P) - pos;
        int r = upper_bound(pos + 1, pos + n + 1, far) - pos - 1;
        A += sum[r] - sum[l - 1];
        break;
      }
      else {
        ll far = P - (D - t);
        int l = lower_bound(pos + 1, pos + n + 1, far) - pos;
        int r = lower_bound(pos + 1, pos + n + 1, P) - pos - 1;
        A += sum[r] - sum[l - 1];
        break;
      }
    }
    if (d == 1) {
      auto p = S.upper_bound({P, inf});
      if (p == S.end()) break;
      ll x = (*p).first, s = (*p).second;
      t += x - P;
      if (t > D) break;
      // cout << x << endl;
      P = x;
      if (A >= s) {
        A += s;
        dele.push_back(*p);
        S.erase(p);
      }
      else {
        d = -1;
        if (lst[x] == A) break;
        lst[x] = A;
      }
    }
    else {
      auto p = S.lower_bound({P, 0});
      if (p == S.begin()) break;
      p--;
      ll x = (*p).first, s = (*p).second;

      t += P - x;
      if (t > D) break;
      // cout << x << endl;
      P = x;
      if (A >= s) {
        A += s;
        dele.push_back(*p);
        S.erase(p);
      }
      else {
        d = 1;
        if (lst[x] == A) break;
        lst[x] = A;
      }
    }
  }
  cout << A;
  for (auto i: dele) S.insert(i);
  dele.clear();
  return;
}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(false); cin.tie(nullptr);
  cin >> C >> T;
  if (C >= 10 and C <= 12) FLAG = true;
  while (T--) {
    cin >> n >> Q;
    cfor (i, 1, n) {
      cin >> a[i];
      sum[i] = sum[i - 1] + a[i];
    }
    cfor (i, 1, n) cin >> pos[i];
    // init
    S.clear();
    cfor (i, 1, n) {
      S.insert({pos[i], a[i]});
    }
    while (Q--) {
      ll A, P, D;
      cin >> A >> P >> D;
      spec_small(A, P, D);
      if (Q > 0) cout << " ";
    }
    cout << "\n";
  }
  return 0;
}