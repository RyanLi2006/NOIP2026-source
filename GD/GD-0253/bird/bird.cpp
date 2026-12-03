#include <iostream>

#include <algorithm>

#include <cstdio>

#include <string>

#include <vector>

#include <stack>

#include <queue>

#include <cstring>

#include <cassert>

#include <set>

#include <map>

#include <unordered_map>

#include <random>

using namespace std;



#define OJ



#define rep(i, l, r) for (int (i) = (l); (i) <= (r); ++(i))

#define per(i, r, l) for (int (i) = (r); (i) >= (l); --(i))



typedef long long ll;

typedef unsigned long long ull;



constexpr int inf_int = 0x3f3f3f3f;

constexpr ll inf_ll = 0x3f3f3f3f3f3f3f3fLL;



constexpr int mod = int(1e9) + 7;

constexpr int maxn = 505;



int n;

ll p;

int a[maxn];



ll pp[maxn * maxn];



ll f[maxn][maxn];

ll h[maxn];



signed main() {

#ifdef OJ

    freopen("bird.in", "r", stdin);

    freopen("bird.out", "w", stdout);

#else

    freopen("bird0.in", "r", stdin);

    freopen("bird0.out", "w", stdout);

#endif

    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);



    int C, T; cin >> C >> T;

    rep (idt, 1, T) {

	    cin >> n >> p;

	    rep (i, 1, n) cin >> a[i];



	    pp[0] = 1;

	    rep (i, 1, n * n) pp[i] = pp[i - 1] * p % mod;



		f[0][0] = 1;

		rep (i, 1, n) {

			rep (j, i, n) {

				

			}

		}



		f[0][0] = 1;

		rep (i, 1, n) {

			rep (j, 0, n) {

				f[i][j] = 0;

				ll acc = 1;

				f[i][j] = f[i - 1][j];

				rep (k, 1, j) {

					acc = acc * pp[i] % mod;

					f[i][j] = (f[i][j] + f[i - 1][j - k] * (j - k + 1) % mod * acc) % mod;

				}

			}

		}



		// cerr << f[1][2] << ' ' << f[1][1] << ' ' << f[1][0] << '\n';

		// cerr << f[2][2] << ' ' << f[1][1] << ' ' << f[0][0] << '\n';

		h[0] = 1;

		rep (i, 1, n) {

			h[i] = f[i][i];

			rep (j, 1, i) {

				ll cont = h[j - 1] * pp[j * (i - j)] % mod * f[i - j][i - j] % mod;

				h[i] = (h[i] + cont) % mod;

			}

			// cerr << h[i] << ' ';

		}

		// cerr << '\n';



		ll ans = h[n];

		ans = (ans % mod + mod) % mod;

		cout << ans << '\n';

    }



    return 0;

}


