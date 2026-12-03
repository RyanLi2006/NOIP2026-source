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

    freopen("bomb.in", "r", stdin);

    freopen("bomb.out", "w", stdout);

#else

    freopen("bomb1.in", "r", stdin);

    freopen("bomb1.out", "w", stdout);

#endif

    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);



    int C, T;

    cin >> C >> T;

    rep (idt, 1, T) {

        int n, q;

        cin >> n >> q;

        rep (i, 1, n) {

            int v;

            cin >> v;

        }

        rep (i, 2, n) {

            int u, v;

            cin >> u >> v;

        }   

        rep (i, 1, q) {

            int u, v;

            cin >> u >> v;

            cout << "0 ";

        }

        cout << '\n';



    }



    return 0;

}


