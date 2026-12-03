#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

ll lcm(ll a, ll b) {
    return a / __gcd(a, b) * b;
}

bool isprime(ll x) {
    for( int i = 2; i*i <=x; i++){
        if (x%i==0)return false;
    }
    return true;
}

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int c,t;
    cin >> c >> t;
    while(t--) {
        ll a, b;
        cin >> a >> b;
        if ( a == b ){
            cout << a << '\n';
            continue;
        }
        if ( a < b) swap(a, b); // a > b
        if ( b == 1) {
            cout << a << '\n';
            continue;
        }
        ll c = a-b, ans=lcm(a,b);

        if ( c == 1 ) { 
            cout << ans << '\n';
            continue;
        } 

        // if(isprime(c)) {
        //     cout << (2*c) << '\n';
        //     continue;
        // }

        if ( c<=10000) {
            for (ll i = 1; i <= c; i++ ){
                ans = min(ans,lcm(a+i,b+i));
            }
        } else {

            for ( ll i = 1; i*i<=c;i++){
                if(c%i==0) {
                    ll j = 0;
                    for(;b > j * (c/i); j++) {
                        // cout << j*c/i<<" "<<a+j*c/i-b<<'\n';
                    }
                    ans= min( ans, lcm(j*c/i,a+j*c/i-b)  );
                    // j = 0;
                    // for(;b > j * (i); j++) {
                    //     // cout << j*c/i<<" "<<a+j*c/i-b<<'\n';
                    // }
                    // ans= min( ans, lcm(j*i,a+j*i-b)  );
                }
            }
        }
        cout << ans << '\n';


 

    }

    return 0;
}