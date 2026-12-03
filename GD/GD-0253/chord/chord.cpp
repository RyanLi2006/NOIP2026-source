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



signed main() {

#ifdef OJ

    freopen("chord.in", "r", stdin);

    freopen("chord.out", "w", stdout);

#else

    // freopen("chord1.in", "r", stdin);

    // freopen("chord1.out", "w", stdout);

#endif

    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);



    int C, T; cin >> C >> T;

    rep (idt, 1, T) {

	    ll a, b;

	    cin >> a >> b;

	    if (a > b) swap(a, b);



        if (a == b) {

            cout << a << '\n';

            continue;

        }



	    ll ans = a * b;



	    auto check = [&](ll d) -> void {

		    ll x = -(a % d);

		    x = (x % d + d) % d;

		    ll cont = (a + x) / d * (b + x);

            if (cont < ans) ans = cont;

	    };



	    for (ll d = 1; d * d <= b - a; ++d) {

		    if ((b - a) % d) continue;

		    check(d);

		    if (d * d != b - a)

			    check((b - a) / d);

	    }



	    cout << ans << '\n';

    }



    return 0;

}


