#include<bits/stdc++.h>
using namespace std;
long long op, q, a, b, ans;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> op >> q;
    while(q--){
        cin >> a >> b;
        if(a > b) swap(a, b);
        long long t = b - a;
        if(a == 1) ans = b;
        else if(a == b) ans = a;
        else if(b % a == 0) ans = b;
        else if(t == 1) ans = a * b;
        else if(16 <= op && op <= 18){
            if(t >= a) ans = t * 2;
            else{
                long long tt = (a - 1) / t;
                long long ta = tt * t + t;
                long long tb = b + (ta - a);
                ans = ta * tb / __gcd(ta, tb);
            }
        }
        else{
            ans = a * b / __gcd(a, b);
            for(long long i = 1; b + i < ans; i++) ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));

        }
        cout << ans << '\n';
    }

    return 0;
}
