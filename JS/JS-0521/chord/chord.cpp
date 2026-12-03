#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll c,T,a,b,d;
    cin>>c>>T;

    while(T--){
        cin>>a>>b;
        if(a > b) swap(a,b);

        d = b-a;
        if(d == 0){ // a = b
            cout<<a<<'\n';
        }
        else if(d == 1){ // b-a = 1
            cout<<a*b<<'\n';
        }
        else if(b % a == 0){ // a = 1
            cout<<b<<'\n';
        }
        else if(d < a){ // d < a < b
            cout<<a*b<<'\n';
        }
        else{
            ll x = a*b;
            for(ll i=1;i*i<=d;++i){
                if(d%i == 0 && d/i >= a){
                    x = min(x,d/i);
                }
            }
            cout<<x+d<<'\n';
        }

    }
    return 0;
}

