#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--) {
        long long a, b;
        cin >> a >> b;
        if (a > b){
            swap (a, b);
        }
        if (b % a == 0 || a == b){
            cout << b << '\n';
            continue;
        }
        long long d = b - a;
        if (a >= d){
            a = ceil(1.0 * a / d) * d;
            b = ceil(1.0 * b / d) * d;
            cout << a / d * b << '\n';
        } else {
            long long p = floor (1.0 * d / a);
            while (p){
                if (d % p == 0){
                    d /= p;
                    break;
                }
                p--;
            }
            cout << d * p + d << '\n';
        }
    }
    return 0;
}
