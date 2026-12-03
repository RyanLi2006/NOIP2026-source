#include<bits/stdc++.h>

using namespace std;
using ll = long long;

int c, t;

bool P(ll x){
    if(x == 1) return 0;
    for(ll i = 2; i <= sqrt(x); i++){
        if(x % i) return 0; 
    }
    return 1;
}

ll S(ll a, ll b, ll c){
    ll v = (a + c - 1) / c, x = v * c - a;
    return (a + x) / c * (b + x);
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    for(ll a, b; t; t--){
        cin >> a >> b;
        if(a < b) swap(a, b);
        if(a - b == 1){
            cout << a * b << '\n';
            continue;
        }
        ll c = a - b;
        if(!c){
            cout << a << '\n';
            continue;
        }
        if(a % c == 0){
            cout << a / c * b << '\n';
        } else {
            if(P(c)){
                cout << S(a, b, c) << '\n';
                continue;
            }
            ll c2 = c;
            for(ll i = 1; i <= sqrt(c); i++){
                if(c % i == 0){
                    if(i >= b) c2 = min(c2, i);
                    if(c / i >= b) c2 = min(c2, c / i);
                }
            }
            cout << S(a, b, c2) << '\n';
        }
    }
    return 0;
}

//chord
//g++ chord.cpp -o chord -std=c++14 -O2 -g -Wall -Wextra -fsanitize=address,undefined && ./chord