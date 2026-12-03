#define NDEBUG

#include <algorithm>
#include <cassert>
#include <iostream>
#include <limits>
#include <vector>

using namespace std;

using LL = long long;
using ULL = unsigned long long;

int main() {
    ios::sync_with_stdio(0); cin.tie(nullptr);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    size_t c, t; cin >> c >> t;
    for (size_t it=0; it<t; ++it) {
        size_t n, q; cin >> n >> q;
        vector<ULL> a(n+2, -1);
        for (size_t i=1; i<a.size()-1; ++i) {
            cin >> a[i];
        }
        vector<LL> x(n+2, 1e10); x[0] = -1e10;
        for (size_t i=1; i<x.size()-1; ++i) {
            cin >> x[i];
        }

        /*for (auto& i : x) {
            cerr << i << " ";
        }
        cerr << "\n";
        for (auto& i : a) {
            cerr << i << " ";
        }
        cerr << "\n";*/

        for (size_t j=0; j<q; ++j) {
            ULL b; LL y; ULL r; cin >> b >> y >> r;
            size_t ir = lower_bound(x.begin(), x.end(), y)-x.begin();
            size_t il = ir-1;
            assert(x[il] < y);
            assert(y < x[ir]);
            bool fwd=1, block=0;
            //cerr << "start:\n" << b << " " << y << " " << r << ";\n" << il << " " << ir << " " << fwd << "\n\n";
            while (1) {
                const LL dr = fwd ? x[ir]-y : y-x[il];
                assert(dr > 0);
                if (r < dr) {
                    break;
                }
                r -= dr;
                const size_t i = fwd ? ir : il;
                if (!i || i>=x.size()-1) {
                    break;
                }
                y = x[i];
                if (b >= a[i]) {
                    b += a[i];
                    if (fwd) {
                        ++ir;
                    }
                    else {
                        --il;
                        assert(il<x.size()-1);
                    }
                    block = 0;
                }
                else {
                    if (block) {
                        break;
                    }
                    fwd = !fwd;
                    block = 1;
                }
                //cerr << b << " " << y << " " << r << ";\n" << il << " " << ir << " " << fwd << "\n\n";
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}
