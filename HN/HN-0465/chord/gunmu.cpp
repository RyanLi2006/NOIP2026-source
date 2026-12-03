#include<bits/stdc++.h>
#define Hahaha using
#define I namespace
#define AK std
#define IOI ;
#define ll long long
#define N (int)(1e5 + 10)
Hahaha I AK IOI

void work(){
    ll a, b;
    cin >> a >> b;
    if(b < a){
        swap(a, b);
    }
    ll ans = a * b / __gcd(a, b), x = a, y = b;
    for(int i = 1; i <= 100000000; i++){
        if((a + i) * (b + i) / __gcd(a + i, b + i) < ans){
            ans = (a + i) * (b + i) / __gcd(a + i, b + i);
            x = a + i, y = b + i;
        }
    }
    cout << ans << " " << x << " " << y << " " << ans / y << " " << y - b << "\n";
}

int main(){
//    ios::sync_with_stdio(false);
//    cin.tie(0), cout.tie(0);
//    freopen(".in", "r", stdin);
//    freopen(".out", "w", stdout);
    int oT_To = -1;
    while(oT_To--){
        work();
    }
    return 0;
}
