#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll lcm(ll x,ll y){
    return x/__gcd(x,y)*y;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(false);
    ll c,t;
    cin >> c >> t;
    while (t--){
        ll a,b;
        cin >> a >> b;
        ll g=abs(a-b),ans=lcm(a,b);
        if (a==b){
            cout<<a<<"\n";
        }else{
            for (ll i=1;i*i<=g;i++){
            if (g%i==0){
                ll x=i;
                ll y=(a%x==0?0:x-a%x);
                ans=min(ans,lcm(a+y,b+y));
                x=g/i;
                y=(a%x==0?0:x-a%x);
                ans=min(ans,lcm(a+y,b+y));
            }
        }
        cout<< ans<<"\n";
        }

    }
    return 0;
}
