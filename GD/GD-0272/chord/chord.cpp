#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

#define cfor(i, a, b) for (int i = a; i <= b; i++)
#define ofor(i, a, b) for (int i = a; i < b; i++)
#define bfor(i, a, b) for (int i = a; i >= b; i--)
#define mset(a, x) memset(a, x, sizeof(a))
const int X = 1e6 + 5;
const ll inf = 0x3f3f3f3f3f3f3f3f;

int C, T;
ll a, b, K, ans;

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(false); cin.tie(nullptr);
  cin >> C >> T;
  while (T--) {
    cin >> a >> b;
    if (a < b) swap(a, b);
    K = a - b;
    if (K == 0) {
      cout << a << "\n";
      continue;
    }
    ans = inf;
    for (ll i = 1; i * i <= K; i++) {
      if (K % i != 0) continue;
      ll t = i;
      ll x = (a - 1) / t + 1;
      ll y = (b - 1) / t + 1;
      ans = min(ans, t * x * y);
      // cout << t << " " << t * x * y << endl;

      t = K / i;
      x = (a - 1) / t + 1;
      y = (b - 1) / t + 1;
      ans = min(ans, t * x * y);
      // cout << t << " " << t * x * y << endl;
    }
    cout << ans << "\n";
  }
  return 0;
}