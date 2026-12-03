#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--){
        ll a, b;
        cin >> a >> b;
        if(a > b) swap(a, b);
        ll d = b - a;
        if(!d){
            cout << a << '\n';
        }
        else if(d == 1){
            cout << a*b << '\n';
        }
        else{
            if(a <= d){
                ll i = 1;
                for(;i <= d;i++){
                    if(d % i == 0){
                        if(i >= a) break;
                    }
                }
                cout << d + i << '\n';
            }else{
                ll p = d;
                while(p < a){
                    p += d;
                }
                cout << p * (p+d) / d << '\n';
            }
        }
    }
    return 0;
}
