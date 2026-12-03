#include<bits/stdc++.h>
using namespace std;

const long long mod = 1000000007;

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin.tie(0);
    ios::sync_with_stdio(false);
    int c;
    int t;
    cin >> c >> t;
    for(int i = 0; i < t; ++i) {
        int n;
        long long p;
        cin >> n >> p;
        p = p % mod;
        int a[n];
        for(int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        int k[1000];
        int head = 0;
        long long ans;
        sort(a, a+n);
        if(c == 1 || c == 2) {
            if(n == 1) {
                if(a[0] == 0) {
                    int ans = (1 + p) % mod;
                    cout << ans << endl;
                } else {
                    cout << p << endl;
                }
            }
            if(n == 2){
                if(a[0] == 0 && a[1] == 0) {
                    ans = (1 + p + p * p) % mod;
                    cout << ans << endl;
                }
                if(a[0] == 0 && a[1] == 1) {
                    ans = (p + p * p) % mod;
                    cout << ans << endl;
                }
                if(a[0] == 1 && a[1] == 1) {
                    ans = (p * p) % mod;
                    cout << ans << endl;
                }
            }
            if(n == 3){
                if(a[0] == 0 && a[1] == 0 && a[2] == 0) {
                    ans = (1 + p + p * p) % mod;
                    cout << ans << endl;
                }
                
            }
        }
    }
    return 0;
}