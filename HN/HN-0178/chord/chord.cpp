#include<bits/stdc++.h>
#define in inline 
#define int long long 

using namespace std;
int c, T, a, b;

in int gcd(int a, int b) {
    if(b == 0) return a;
    else return gcd(b, a % b);
}

in int lcm(int a, int b) {
    return a * b / gcd(a, b);
}

in void solve() {
    cin >> a >> b;
    if(a == b) {
        cout << a << '\n';
        return;
    }
    if(a < b) swap(a, b);
    int delta = a - b, ans = 2e18;
    if(a <= 3000 && b <= 3000) {
        for(int j = 0; j <= lcm(a, b); j++) {
            ans = min(ans, lcm(a + j, b + j));
        }
        cout << ans << '\n';
        return;
    }
    if(delta == 1) {
        cout << lcm(a, b) << '\n';
        return;
    }
    if(b > delta) {
        for(int k = 1;; k++) {
            int bb = k * delta;
            if(bb < b) continue;
            int add = bb - b;
            //cout << k << " " << a + add << " " << bb << '\n';
            if((a + add) % delta == 0) {
                ans = lcm(a + add, bb);
                break;
            } 
        }
        cout << ans << '\n';
        return;
    }
    int now = delta;
    vector<int> vec;
    for(int i = 2; i * i <= delta; i++) 
        if(now % i == 0) {
            vec.push_back(i);
            vec.push_back(now / i);
        }
    vec.push_back(delta);
    sort(vec.begin(), vec.end());
    for(int x : vec) {
        if(x > b) {
            ans = x + delta;
            break;
        } 
    }
    cout << min(ans, lcm(a, b)) << '\n';
    
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cin >> c >> T; while(T--) solve();
    return 0;
}