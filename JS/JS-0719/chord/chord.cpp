#include <iostream>
using namespace std;
int gcd(long long a, long long b){
    if (b == 0){
        return a;
    }
    return gcd(b, a % b);
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    long long a, b;
    cin >> c >> t;
    while (t--){
        cin >> a >> b;
        if (a < b){
            swap(a, b);
        }
        long long l = a - b, minn = a / gcd(a, b) * b;
        for (long long i = 1;i * i <= l;i++){
            if (l % i == 0){
                long long x = (b + i - 1) / i * i + a - b, y = (b + i - 1) / i * i;
                minn = min(minn, x / gcd(x, y) * y);
                if (l / i != i){
                    y = (b + l / i - 1) / (l / i) * (l / i);
                    x = y + a - b;
                    minn = min(minn, x / gcd(x, y) * y);
                }
            }
        }
        cout << minn << '\n';
    }
}
