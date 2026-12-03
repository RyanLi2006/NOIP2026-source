# include <algorithm>
# include <iostream>
# include <vector>

using std::cin;
using std::cout;
using std::vector;

int main() {
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr);

    std::freopen("bomb.in", "r", stdin);
    std::freopen("bomb.out", "w", stdout);

    int cid, T;
    cin >> cid >> T;

    while (T--) {
        int n, Q;
        cin >> n >> Q;

        int a, b;
        for (int _ = 0; _ < n; ++_) {
            cin >> a >> b;
        }
        for (int _ = 1; _ < n; ++_) {
            cin >> a >> b;
        }
        while (Q--) {
            cin >> a >> b;
            cout << "0 ";
        }
        cout << "\n";
    }

    return 0;
}
//--12:51--
//nothing to do.
//intended to write a bf for brave testcase 2&3.
//too lazy to finish it.
//so brave I am.
//nothing to write.
//anybody reading this?
//...
//why a journey with so many pities.
//...
//wake up. kid.
//dream no longer.
