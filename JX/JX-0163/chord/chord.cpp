#include<bits/stdc++.h>
#define int long long
using namespace std;
int a, b;
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    int C, T;
    cin >> C >> T;
    while (T --){
        cin >> a >> b;
        if (a == b){
            cout << a << endl;
            continue;
        }
        int ans = 1e18;
        if (a < b) swap(a, b);
        int k = a - b;
        int g = __gcd(a, b);

        int nb = ceil(1.0 * b / k) * k;
        int na = a + (nb - b);
        int ng = __gcd(na, nb);
        ans = min(a * b / g, na * nb / ng);

        if (k > b){
            int mb = k / (k / b);
            int ma = a + (mb - b);
            int mg = __gcd(ma, mb);
            ans = min(ans,ma * mb/ mg);
        }
        cout << ans << endl;
    }

    return 0;
}
