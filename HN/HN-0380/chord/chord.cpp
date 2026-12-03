#include<bits/stdc++.h>
#define cin fin
#define cout fout
#define ll long long
using namespace std;
ifstream fin("chord.in");
ofstream fout("chord.out");
int c, t;
ll a, b;
ll gcd(ll a, ll b){
    return b ? gcd(b, a % b) : a;
}
int main(){
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a > b) swap(a, b);
        if(a == b){
            cout << a << '\n';
            continue;
        }
        ll d = b - a, mn = 1e18, ans = 2e18, x = (a + d - 1) / d;
        ans = min(ans, x * (x + 1) * d);
        for(ll i = 1; i * i <= d; i++) {
            if(d % i == 0){
                if(i >= a) mn = min(mn, i);
                if(d / i != i && d / i >= a) mn = min(mn, d / i); 
            }
        }
        if(mn != 1e18) ans = min(ans, mn + d);
        ans = min(ans, a * b / gcd(a, b));
        ans = min(ans, (a + 1) * (b + 1) / gcd(a + 1, b + 1));
        cout << ans << '\n';
    }
    return 0;
}