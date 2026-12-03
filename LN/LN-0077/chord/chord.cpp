#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e9+10;
bool prime(ll a){
    for(ll i=2;i*i<a;i++){
        if(a%i==0) return 0;
    }
    return 1;
}
ll gcd(ll a,ll b){
    if(b==0) return a;
    else return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int id,t;
    cin>>id>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b) cout<<a<<endl;
        else if(a-b==1){
            cout<<a*b<<endl;
        }
        else if(prime(a-b)){
            cout<<a+((a-b)-a%(a-b))<<endl;
        }
        else{
            ll v=(a*b)/gcd(a,b);
            ll ans=v;
            for(ll i=1;a+i<v;i++){
                    ll newv=(a+i)*(b+i)/gcd(a+i,b+i);
                if(ans>newv){
                    ans=newv;
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
