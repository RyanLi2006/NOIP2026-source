#include <bits/stdc++.h>
using namespace std;
long long gcd(int x, int y){
    if(x % y == 0)return y;
    else return gcd(y, x % y);
}
long long solve(int x, int y){
    long long k = gcd(x, y);
    long long q = x / k * y;
    return q;
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--){
        long long a, b;
        cin >> a >> b;
        if(a == b){
            cout << a << endl;
        }
        else if(abs(a - b) == 1){
            long long c = a * b;
            cout << c << endl;
        }
        else {
            long long na = min(a, b), nb = max(a, b);
            long long ans = solve(a, b);
            long long q = abs(a - b);
            for(long long i = 1; i * i <= q; i++){
                if(q % i == 0){
                    long long x = i, y = q / i;
                    if(x > na){
                        ans = min(ans, solve(x, x - na + nb));
                    }
                    if(y > na){
                        ans = min(ans, solve(y, y - na + nb));
                    }
                    if(x < na){
                        long long nx = x * (na / x + 1);
                        ans = min(ans, solve(nx, nx - na + nb));
                    }
                    if(y < na){
                        long long ny = y * (na / y + 1);
                        ans = min(ans, solve(ny, ny - na + nb));
                    }
                }
            }
            cout << ans << endl;
        }
    }
    return 0;
}
