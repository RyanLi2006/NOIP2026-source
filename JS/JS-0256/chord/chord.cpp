#include<bits/stdc++.h>
#define int long long
#define lc p << 1
#define rc p << 1 | 1;
using namespace std;

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--){
        int a, b;
        cin >> a >> b;
        if(b > a) swap(a, b); // a >= b
        if(a % b == 0){
            cout << a << '\n';
            continue;
        }
        if(a - b == 1){
            cout << a * b << '\n';
            continue;
        }
        if(a - b < b){
            int x = a - b; //x<b
            if(b % x == 0){
                cout << a * b / __gcd(a, b) << '\n';
                continue;
            }
            else{
                int w = b / x;
                x = x * (w + 1);
                a += (x - b);
                b = x;
                cout << a * b / __gcd(a, b) << '\n';
                continue;
            }
        }
        else{
            int x = a - b; //x > b
            int tmp = 0;
            for(int i=2; i*i<=x; i++){
                while(x % i == 0){
                    if(x / i > b) x /= i;
                    else{
                        break;
                    }
                }
            }
            tmp = x - b;
            b = x;
            a += tmp;
            cout << a * b / __gcd(a, b) << '\n';
            continue;
        }
    }
    return 0;
}