#include<bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a < b)swap(a, b);
        if(a - b == 1)cout << a * b << "\n";
        else if(a % b == 0)cout << a << "\n";
        else{
            if(a % (a - b) == 0)cout << a * b / (a - b);
            else if(a - b < b)cout << min(a * b / __gcd(a, b), (2 * a - a % (a - b) - b) * (a - a % (a - b)) / (a - b));
            else{
                long long mod = a - b, minp = (a - b) / b;
                for(int i = minp; i > 1; i--){
                    if(mod % i == 0){
                        mod /= i;
                        break;
                    }
                }
                cout << min(a * b / __gcd(a, b), (a + mod - a % mod) * (b + mod - b % mod) / mod);
            }
            cout << "\n";
        }
    }
}
