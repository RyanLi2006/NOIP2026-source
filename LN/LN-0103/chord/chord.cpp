#include<bits/stdc++.h>
#define MAXN 100010
#define ll long long
using namespace std;
ll C , T;
ll a , b;
const ll inf = 1e9;
ll check(ll a , ll b , ll zfx) {
    for (ll i = a , j = b ; i <= zfx && j <= zfx ; i ++ , j ++) {
        if(j % i == 0) {
            return j;
        }
    }
    return zfx;
}
int main(){
    //900000001 999999991 // 63 1000000000
    //1999999874          // 10999998900
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    cin >> C >> T;
    while(T--) {
        cin >> a >> b;
        if(a > b) swap(a , b);
        if(a == b) {
            cout << a << endl;
            continue;
        }
        else if(b % a == 0) {
            cout << max(a , b) << endl;
            continue;
        }
        if((b - a) * (b - a) < b) {
            cout << a * b / __gcd(a , b) << endl;
            continue;
        }
        cout << check(a , b , a * b / __gcd(a , b)) << endl;
    }
    return 0;
}

