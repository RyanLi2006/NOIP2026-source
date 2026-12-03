#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
int gcd(int a, int b){
    if(a % b == 0) return b;
    else return gcd(b, a % b);
}
int f(int a, int b){
    return a * b / gcd(a, b);
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--){
        int x, y;
        cin >> x >> y;
        int a = min(x, y), b = max(x, y);
        int tmp = b - a;
        if(tmp == 0){
            cout << a << endl;
            continue;
        }
        if(tmp % a == 0){
            cout << b << endl;
            continue;
        }
        if(a % tmp == 0){
            cout << f(a, b) << endl;
            continue;
        }
        if(tmp == 1){
            cout << a * b << endl;
            continue;
        }
        if(tmp > a){
            for(int i = tmp / a;i > 1;i--){
                if(tmp % i == 0){
                    tmp /= i;
                    break;
                }
            }
            b += tmp - a;
            a = tmp;
            cout << f(a, b) << endl;
            continue;
        }
        if(tmp < a){
            tmp *= a / tmp + 1;
            b += tmp - a;
            a = tmp;
            cout << f(a, b) << endl;
            continue;
        }
    }
    return 0;
}
