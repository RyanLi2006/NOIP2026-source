#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a, long long b){
    if (a < b) swap(a, b);
    if (b == 0) return a;
    return gcd(b, a%b);
}
long long Get(long long a, long long b){
    return a*b/gcd(a, b);
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int T, c;
    cin >> c >> T;
    while (T --){
        long long a, b;
        cin >> a >> b;

        if (a-b == 1 || b-a == 1){
            cout << a*b << "\n";
            continue;
        }
        if (a == b){
            cout << a << "\n";
            continue;
        }
        long long minn = 1e18+5;
        for (int i = 0; i <= 10000; i ++){
            minn = min(minn, Get(a+i, b+i));
        }
        cout << minn << "\n";
    }
    return 0;
}

