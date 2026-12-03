#include <bits/stdc++.h>
using namespace std;
int c, T;
bool isprime(unsigned long long u){
    if(u == 2) return 1;
    if(u % 2 == 0) return 0;
    for(int i = 2;i * i <= u;i += 1){
        if(u % i == 0) return 0;
    }
    return 1;
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> T;
    while(T--){
        long long a, b, cha;
        cin >> a >> b;
        if(a < b) swap(a, b);
        cha = a - b;
        if(a % b == 0) {
            cout << a << endl;
        }
        else if(a - b == 1){
            cout << a * b << endl;
        }
        else if(cha <= 10000) {
            unsigned long long ans = 1e19;
            for(int i = 0;i <= cha;i++){
                ans = min(ans, 1ull * a * b / __gcd(a, b));
                a++, b++;
            }
            cout << ans << endl;
        }
        else {
            unsigned long long ans = 0;
            long long num = a / cha;
            ans = cha * (1 + num) * num;
            cout << ans << endl;
        }
    }
    return 0;
}