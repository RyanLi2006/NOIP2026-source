#include <bits/stdc++.h>
using namespace std;
#define int long long

int cid, t, a, b;

signed main(){
    freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

    for (cin >> cid >> t; t; --t){
        cin >> a >> b; if (a == b){cout << a << '\n'; continue;}
        int d(abs(a-b)); vector<int> vec;
        for (int i(1); i*i<=d; ++i) if (d % i == 0){
            vec.push_back(i); if (i*i != d) vec.push_back(d/i);
        }
        int ans(1e18);
        for (auto k: vec){
            int A(a % k == 0 ? a : (a/k+1)*k), B(b % k == 0 ? b : (b/k+1)*k); ans = min(ans, A/__gcd(A, B)*B);
        }
        cout << ans << '\n';
    }

    return 0;
}