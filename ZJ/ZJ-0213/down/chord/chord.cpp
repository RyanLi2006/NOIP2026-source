#include<bits/stdc++.h>
using namespace std;
int c, T, a, b;
long long res;
vector<int> vec;
int main(){
    freopen("chord6.in", "r", stdin);
    freopen("chord6.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> T;
    while (T--){
        cin >> a >> b;
        res = 1ll * a * b / __gcd(a, b);
        if (a > b)
            swap(a, b);
        int c = b - a;
        vec.clear();
        for (int i = 1; i * i <= c; i++){
            if (c % i == 0){
                vec.emplace_back(i);
                if (i * i != c)
                    vec.emplace_back(c / i);
            }
        }
        for (auto i : vec){
            int k = a % i;
            res = min(res, 1ll * (a + i - k) * (b + i - k) / __gcd(a + i - k, b + i - k));
        }
        cout << res << "\n";
    }
    return 0;
}