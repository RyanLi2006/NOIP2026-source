#include <iostream>
#define int long long
using namespace std;
int gcd(int a, int b){
    if (a == 1) return 1;
    if (a == 0) return b;
    return gcd(b%a, a);
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--){
        int a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (a == 1 || a == b || gcd(a, b) == b){
            cout << b << "\n";
            continue;
        }
        if (b-a == 1){
            cout << a*b << "\n";
            continue;
        }
        if (c <= 9){
            int ans = 1e9;
            for (int i = 1; i < a*b; i++){
                ans = min(ans, (a+i)*(b+i)/gcd(a+i, b+i));
            }
            cout << ans << "\n";
            continue;
        }else if (c>=16 && c<=18){
            int p = b-a, k = (b-1)/p;
            cout << k*(k+1)*p << "\n";
            continue;
        }else{
            int ans = 1e18;
            for (int i = 1; i < a*b; i++){
                ans = min(ans, (a+i)*(b+i)/gcd(a+i, b+i));
            }
            cout << ans << "\n";
        }
    }
    fclose(stdin);
    fclose(stdout);
}
