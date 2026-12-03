#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
ll ys(ll x,ll m){
    if(m>x/2) return x;
    if(m>=x/m){
        for(ll i=x/m;i>=1;i--){
            if(x%i==0){
                return x/i;
            }
        }
    }else{
        for(ll i=m;i<=x/i;i++){
            if(x%i==0){
                return i;
            }
        }
        for(ll i=m;i>=1;i--){
            if(x%i==0){
                return x/i;
            }
        }
    }
}
ll lcm(ll x,ll y){
    return x*y/__gcd(x,y);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(b<a) swap(a,b);
        if(a==b){
            cout<<a;
        }else if(b-a<=a){
            ll k=b-a;
            if(a%k==0){
                cout<<lcm(a,b);
            }else{
                cout<<lcm((a/k+1)*k,(a/k+1)*k+k);
            }
        }else{
            ll k=ys(b-a,a);
            cout<<lcm(k,k+b-a);
        }
        cout<<"\n";
    }
}
