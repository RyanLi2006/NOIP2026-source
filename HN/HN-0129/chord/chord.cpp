#include <iostream>
using namespace std;

long long gcd(long long a, long long b){
    if(b == 0) return a;
    return gcd(b, a % b);
}
long long kl(long long a, long long b){
    return a * b / gcd(a, b);
}

int main(){
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while(t--){
        long long a, b;
        cin >> a >> b;
        if(a > b) swap(a, b);
        if(a == b){
            cout << a << '\n';
            continue;
        }

        long long k, x, ans = a * b;
        k = b - a;

        for(int i = 1; i * i <= k; ++i){
            if(k % i != 0) continue;
            int j = k / i;

            x = (i - b % i) % i;
            ans = min(ans, kl(a + x, b + x));

            x = (j - b % j) % j;
            ans = min(ans, kl(a + x, b + x));
        }

        cout << ans << '\n';
    }
}
/*
g++ -O2 -std=c++14 -static -o chord chord.cpp && ./chord

when x++
find if b % a == 0
or
find the max gcd(a+x, b+x)?

0 1
398
1198
*/