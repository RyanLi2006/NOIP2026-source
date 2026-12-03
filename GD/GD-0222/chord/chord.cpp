#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int c, T;
    ll a, b;
    cin >>c>>T;
    while(T --){
        cin >>a>>b;
        if(a > b) swap(a, b);
        ll ans = a / __gcd(a, b) * b;
        ll del = b - a;
        for(ll i = 1; i * i <= del; i ++){
            if(del % i) continue;
            if(a % i == b % i){
                ll res = a % i;
                ans = min(ans, (a + i - res) / i * (b + i - res));
            }
            if(a % (del / i) == b % (del / i)){
                ll res = a % (del / i);
                ans = min(ans, (a + del / i - res) / (del / i) * (b + del / i - res));
            }
        }
        cout <<ans<<"\n";
    }


    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/