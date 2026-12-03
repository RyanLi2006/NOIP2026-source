#include <bits/extc++.h>

using namespace std;
typedef long long ll;

const int N = 5e5 + 5, L = 19;

int c, T = 1000, n = 30, q = 30, a[N];

signed main(){
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  freopen("brave.in", "w", stdout);
  mt19937 rnd(time(0));
  cout << c << ' ' << T << '\n';
  for(; T; T--){
    cout << n << ' ' << q << '\n';
    for(int i = 1; i <= n; i++)
      cout << rnd() % 1000000000 + 1 << ' ';
    cout << '\n';
    for(int i = 1; i <= n; i++)
      a[i] = (int)rnd() % 1000000000;
    sort(a + 1, a + n + 1);
    for(int i = 1; i <= n; i++)
      cout << a[i] << ' ';
    cout << '\n';
    for(int i = 1; i <= q; i++)
      cout << rnd() % 1000000000 + 1 << ' ' << (int)rnd() % 1000000000 << ' ' << rnd() % 10000000000ll + 1 << '\n';
  }
	return 0;
}