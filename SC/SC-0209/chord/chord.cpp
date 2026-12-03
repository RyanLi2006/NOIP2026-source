#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int cid , t; cin >> cid >> t;
    while(t--){
        ll a , b; cin >> a >> b;
        if(a > b){ swap(a , b); }
        if(a <= 1000 && b <= 1000){
            ll ans = 1e18;
            for(int i = 0 ; i <= 100000 ; i++){
                ll res = (a + i) * (b + i) / __gcd(a + i , b + i);
                if(ans > res){ ans = res; }
                // ans = min(ans , (a + i) * (b + i) / __gcd(a + i , b + i));
            } 
            cout << ans << "\n";
            // cout << b << " " << a << "\n";
        }
        else{
            ll ok = __gcd(a , b);
            // cout << ok << "\n";
            a /= ok; b /= ok;
            ll k = b / a; 
            // cout << k << "\n";
            if(a == b){ cout << a * ok << "\n"; }
            else if(k == 1){ cout << a * b * ok << "\n"; }
            else{
                int lim = max(2ll , k - 100000);
                ll ans = 1e18;
                for(ll res = lim ; res <= k ; res++){
                    if((b - (a * res)) % (res - 1) == 0){
                        // cout << (b - (a * res)) / (res - 1) << "\n";
                        ans = min(b + ((b - (a * res)) / (res - 1)) , ans);
                    }
                } cout << ans * ok << "\n";
            }
        }
        
        
    }



    return 0;
}

/*

1999999874 999999874
99999000000000 0
10999998900 99999899


*/