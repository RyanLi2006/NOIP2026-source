#include <bits/stdc++.h>
#define int long long
using namespace std;

int T, a, b, ans, cid;

signed main() {
    freopen("")

    ios_base :: sync_with_stdio(NULL);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> cid >> T;

    while(T --) {
        cin >> a >> b;

        if(a > b) swap(a, b);

        ans = 0;

        for(int i = 2 ; i <= b / a ; ++ i) {
            if((b - a * i) % (i - 1) == 0) {
                ans = i;
                break ;
            }
        }

        int k = __gcd(a + ans, b + ans);

        cout << ((a + ans) / k) * ((b + ans) / k) << '\n';
    }

    return 0;
}