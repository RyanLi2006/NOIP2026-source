#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        ll a, b;
        cin >> a >> b;
        if(a < b) swap(a, b);
        if(a - b == 1){
            cout << a * b << endl;
            continue;
        }
        if(a % b == 0){
            cout << a << endl;
            continue;
        }
        if(c == 16 || c == 17 || c == 18){
            ll temp = a - b;
            ll i = (temp - (b % temp)) % temp;
            //cout << temp << " " << i << ":" << endl;
            ll u = (a + i) * (b + i) / temp, v = a * b;
            //cout << u << " " << v << endl;
            cout << min(u, v) << endl;
            continue;
        }
        ll minn = 1e18;
        for (int i = 1;i <= a - b;i++){
            if((a - b) % i == 0)
            {
                ll j = (i - (b % i)) % i;
                //cout << temp << " " << i << ":" << endl;
                ll u = (a + j) * (b + j) / i, v = a * b;
                //cout << u << " " << v << endl;
                minn = min(minn, min(u, v));
            }
        }
        cout << minn << endl;
    }
    return 0;
}