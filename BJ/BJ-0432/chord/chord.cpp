#include<bits/stdc++.h>
using namespace std;
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(0);
    ios::sync_with_stdio(false);
    int c;
    int t;
    cin >> c >> t;
    long long a;
    long long b;
    for(int i = 0; i < t; ++i) {
        cin >> a >> b;
        if(a > b) {
            int x = a;
            a = b;
            b = x;
        }
        long long k = b - a;
        long long ans = a * b / __gcd(a, b);
        if(k == 0) {
            cout << b << endl;
            continue;
        }
        if(b % a == 0) {
            cout << b << endl;
            continue;
        }
        if(c == 10 || c == 11 || c == 12) {
            ans = a * b;
        } else if(c == 16 || c == 17 || c == 18) {
            long long x = a / k;
            long long ned = k * (x + 1) - a;
            ans = (a + ned) * (b + ned) / k;
            long long wor = a * b / __gcd(a, b);
            if(ans > wor) {
                ans = wor;
            }
        } else {
            long long x = sqrt(k);
            for(long long j = 1; j <= x; ++j) {
                if(k % j == 0) {
                    long long x = a / j;
                    long long ned = j * (x + 1) - a;
                    long long nn = (a + ned) * (b + ned) / j;
                    if(nn < ans) {
                        ans = nn;
                    }
                    x = a / (k / j);
                    ned = (k / j) * (x + 1) - a;
                    nn = (a + ned) * (b + ned) / (k / j);
                    if(nn < ans) {
                        ans = nn;
                    }
                }
            }
        }
        
        cout << ans << endl;
    }
    return 0;
    
}