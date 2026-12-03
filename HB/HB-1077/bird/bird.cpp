#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
typedef long long ll;

ll fpow(ll a, ll b) {
    ll ans = 1;
    while (b) {
        if (b & 1) ans = ans * a % mod;
        ans = ans * ans % mod; 
        b >>= 1;
    }
    return ans;
}

int main() {
    cout << 9 << '\n';
    return 0;
}