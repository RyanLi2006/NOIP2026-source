#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int mod = 1e9 + 7;

int c, t, n;
ll s, p, a[5005], b[10];

ll qpow(ll a, ll b){
    ll sum = 1;
    for(; b; b >>= 1){
        if(b & 1) sum = sum * a % mod;
        a = a * a % mod;
    }
    return sum;
}

bool C(ll b[]){
    for(ll i = 1; i <= n ;i ++){
        int x = b[i];
        if(b[i] == a[i]) continue;
        if(!x && a[i] != 0) return 0;
        if(i > x && b[x] > x ) return 0;
        if(i < x && b[x] < x ) return 0;
    }
    return 1;
}

void F(int x, ll p, ll sum){
    if(x > n){
        if(C(b)) {
            s = (s + qpow(p, sum) % mod) % mod;
        }
        return;
    }
    for(ll i = 0; i <= n ;i ++){
        b[x] = i, F(x + 1, p, sum + i);
    }
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    for(; t; t--){
        cin >> n >> p;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
            b[i] = 0;
        }
        s = 0;
        if(n <= 6){
            F(1, p, 0);
            cout << s << '\n';
        }
    }
    return 0;
}
//bird
//g++ bird.cpp -o bird -std=c++14 -O2 -g -Wall -Wextra -fsanitize=address,undefined && ./bird