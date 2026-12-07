#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 10000;
ll gcd(ll a,ll b){
    while(true){
        if(a%b==0){
            return b;
        }
        ll x = b;
        b = a%b;
        a = x;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;
    cin >> c >> t;
    while(t--){
        ll a,b,res = LLONG_MAX;
        cin >> a >> b;
        ll o = min(a,b);
        ll j = max(a,b);
        if(j-o==1){
            cout << j*o << "\n";
            continue;
        }
        for(ll i = 0;i<=j-o;i++){
            if((j+i)%(o+i)==0){
                res = j+i;
                break;
            }
            ll h = gcd(j+i,o+i);
            res = min(res,h*((j+i)/h)*((o+i)/h));
        }
        cout << res << "\n";
    }

}
