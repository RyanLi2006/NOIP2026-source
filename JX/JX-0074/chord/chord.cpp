#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define endl '\n'
#define pb push_back
#define PII pair <int,int>
#define fi first
#define se second
const int N = 1e6 + 5;
const int P = 998244353;
int c, T, n, q, a, b;
int gcd(int a, int b){
    if(a > b) swap(a, b);
    if(b % a == 0) return a;
    return gcd(b % a, a);
}
void solve(){
    cin >> a >> b;
    ull ans = (ull)a * b / gcd(a, b);
    if(a > b) swap(a, b);
    int del = b - a;
    if(del == 0){
        cout << a << endl;
    } else if(del == 1){
        cout << (ull)a * b << endl;
    } else if(b % a == 0){
        cout << b << endl;
    } else {
        for(int i = 1; i * i <= del; i++){
            if(del % i == 0){
                int add = i - a % i;
                ans = min((ull)(a + add) * (b + add) / gcd(a + add, b + add), ans);
                add = del / i - a % (del / i);
                ans = min((ull)(a + add) * (b + add) / gcd(a + add, b + add), ans);
            }
        }
        cout << ans << endl;
    }
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while(T--) solve();
    return 0;
}
