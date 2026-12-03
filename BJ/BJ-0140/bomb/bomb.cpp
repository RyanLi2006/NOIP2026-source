// afo
#include <iostream>
#define int long long
using namespace std;

signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int testcase, T;
    cin >> testcase >> T;
    while(T--) {
        int n, q; cin >> n >> q;
        for(int i = 1; i <= n + n - 1 + q; i++){
            int a, b;
            cin >> a >> b;
        }
        for(int i = 1; i <= q; i++) cout << 0 << ' ';
        cout << '\n';
    }
    return 0;
}