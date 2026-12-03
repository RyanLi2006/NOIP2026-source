#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    cin.tie(0) -> sync_with_stdio(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int _c,_t;
    cin>>_c>>_t;
    while(_t--){
        ll a,b;
        cin>>a>>b;
        if(a > b) swap(a,b);
        vector<ll> fac;
        if(a == b){
            cout<<a<<'\n';
            continue;
        }
        if(b - a >= a){
            ll c = b - a;
            for(ll i = 1;i * i <= c;i++){
                if(c % i == 0){
                    fac.push_back(i);
                    fac.push_back(c / i);
                }
            }
            sort(fac.begin(),fac.end());
            ll tmp = lower_bound(fac.begin(),fac.end(),a) - fac.begin();
            ll x = fac[tmp] - a;
            // cout<<"case 1 : "<<fac[tmp]<<'\n';
            cout<<(b + x)<<'\n';
        }
        else{
            if(a % (b - a) == 0){
                cout<<a * b / __gcd(a,b)<<'\n';
            }
            else{
                ll x = (a / (b - a) + 1) * (b - a) - a;
                cout<<(a + x) * (b + x) / (b - a)<<'\n';
            }
        }
    }
    return 0;
}

// gcd(a,b - a) ---> gcd(a + x,b - a)
// max{gcd(a + x,b - a)}
// (a * b + (a + b) * x + x^2) / gcd(a + x,b - a)
// g++ chord.cpp -o chord --std=c++14 -O2