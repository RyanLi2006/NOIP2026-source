#include <bits/stdc++.h>
using namespace std;
#define ll long long
int c , T;
ll ans = 9e18;
int main() {
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    cin >> c >> T;
    while(T--) {
        int a , b;
        cin >> a >> b;
        if(a == b) {
            cout << a << "\n";
            continue;
        }
        if(a > b) swap(a , b);
        int c = b - a;
        ans = 9e18;
        // cout << "Now a=" << a << ", b=" << b << "\n";
        for(int i = 1;i * i <= c;i++) {
            if(c % i != 0) continue;
            ll na = a , nb = b , ni = i;
            if(na % ni != 0) na = (a / ni + 1) * ni;
            if(nb % ni != 0) nb = (b / ni + 1) * ni;
            // cout << "i: " << ni << " (" << na << ", " << nb << ")\n";
            ans = min(ans , 1ll * (na / ni) * (nb / ni) * ni);
            if(i * i != c) {
                na = a , nb = b , ni = c / i;
                if(na % ni != 0) na = (a / ni + 1) * ni;
                if(nb % ni != 0) nb = (b / ni + 1) * ni;
                // cout << "i: " << ni << " (" << na << ", " << nb << ")\n";
                ans = min(ans , 1ll * (na / ni) * (nb / ni) * ni);
            }
        }
        cout << ans << endl;
    }
    return 0;
}