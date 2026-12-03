#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c, t;
unordered_map<int, int> mp;
bool check(int a, int b, int x){
    b += x - a % x;
    a += x - a % x;
    if(b % x) return 0;
    return 1;
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> t;
    while(t--){
        ll a, b;
        mp.clear();
        cin >> a >> b;
        if(abs(a - b) == 1){
            cout << a * b << '\n';
            continue;
        }
        if(a == b){
            cout << a << '\n';
            continue;
        }
        if(a == 1 || b == 1){
            cout << a * b << '\n';
            continue;
        }
        if(c >= 16 && c <= 18){
            ll x = abs(a - b), ans = a * b / __gcd(a, b);
            while(a % x){
                b += x - a % x;
                a += x - a % x;
            }
            if(b % x){
                cout << ans << '\n';
                continue;
            }
            cout << a * b / __gcd(a, b) << '\n';
            continue;
        }
        if(c <= 15){
            ll ans = a * b / __gcd(a, b);
            for(int i = 1; i <= abs(a - b); i++){
                ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));
                if(ans == a + i || ans == b + i) break;
            }
            cout << ans << '\n';
            continue;
        }
        ll ls = abs(a - b);
        for(int i = 2; i * i <= ls; i++){
            while(ls % i == 0){
                mp[i]++;
                ls /= i;
            }
        }
        if(ls != 1) mp[ls]++;
        ll ans = a * b / __gcd(a, b), lx = 1;
        for(auto i : mp){
            int x = 1;
            for(int j = 1; j <= i.second; j++){
                x *= i.first;
                if(!check(a, b, x)) break;
                lx *= i.first;
                int A = a, B = b;
                b += lx - a % lx;
                a += lx - a % lx;
                ans = min(ans, a * b / __gcd(a, b));
                a = A;
                b = B;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
