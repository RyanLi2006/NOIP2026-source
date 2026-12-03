#include<bits/stdc++.h>
#define Hahaha using
#define I namespace
#define AK std
#define IOI ;
#define ll long long
#define N (int)(1e5 + 10)
Hahaha I AK IOI
int c;

void work(){
    ll a, b;
    cin >> a >> b;
    if(b < a){
        swap(a, b);
    }
    if(b - a == 1){
        cout << a * b << "\n";
        return;
    }
    ll lcm = a * b / __gcd(a, b);
    if(lcm == b){
        cout << lcm << "\n";
        return;
    }
    if(lcm - b <= 1e6){
        ll ans = lcm;
        for(int i = 1; i <= lcm - b; i++){
            ll x = a + i, y = b + i;
            ans = min(ans, x * y / __gcd(x, y));
        }
        cout << ans << "\n";
        return;
    }
    if(2 * a <= b){
        cout << min(2 * (b - a), lcm) << "\n";
        return;
    }
    cout << lcm << "\n";
    return;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int oT_To = 1;
    cin >> c >> oT_To;
    while(oT_To--){
        work();
    }
    return 0;
}
