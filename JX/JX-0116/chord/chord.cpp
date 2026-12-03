#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e4;
int op, T, a, b, c, d;
map<int, int> p;
bool check(int x){
    if (x == 2 || x == 3) return 1;
    for (int i = 2; i <= x / i; i++)
        if (x % i == 0) return 0;
    return 1;
}
void init(){
    for (int i = 2; i <= N; i++){
        if (p[i] == 0){
            if (!check(i)) p[i] = 1;
            for (int j = 2; j <= N / i; j++) p[j * i] = 1;
        }
        else if (p[i] == 1) continue;
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> op >> T;
    init();
    while (T--){
        cin >> a >> b;
        int t = __gcd(a, b);
        a /= t, b /= t;
        if (b > a) swap(a, b);
        c = a - b;
        if (b == 1) cout << a * t << "\n";
        else if (a - b == 1) cout << a * b * t << "\n";
        else if (a == b) cout << a * t << "\n";
        else if ((c <= N && !p[c]) || (op >= 16 && op <= 18)){
            if (b >= c){
                d = ceil(1.0 * b / c);
                cout << min(c * d * (d + 1) * t, a * b * t) << "\n";
            }
            else{
                a *= t, b *= t;
                cout << min(c - b + a, a * b / t) << "\n";
            }
        }
        else{
            if (b >= c){
                d = ceil(1.0 * b / c);
                cout << min((c * d - b + a) * t, a * b * t) << "\n";
            }
            else {
                d = floor(1.0 * c / b);
                if (c % d != 0){
                    for (int i = d; i >= 1; i--){
                        if (c % i == 0){
                            d = i;
                            break;
                        }
                    }
                }
                cout << min((c / d - b + a) * t, a * b * t) << "\n";
            }
        }
    }
    return 0;
}