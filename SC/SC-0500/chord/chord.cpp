#include<bits/stdc++.h>
#define ll long long
using namespace std;
bool c(ll a){
    if(a==1)return 0;
    for(ll i=2;i*i<=a;i++){
        if(a%i==0)return 0;
    }
    return 1;
}
void solve(){
    ll a,b;
    cin>>a>>b;
    if(a<b)swap(a,b);
    ll minn=(a*b)/(__gcd(a,b));
    if(c(a-b)&&a-b>=1000000){
        if(a-b>b){
            ll x=a-2*b;
            minn=min(minn,(a+x)*(b+x)/(a-b));
        }
        cout<<minn<<'\n';
        return;
    }
    for(ll i=0;i<=a-b;i++){
        minn=min(minn,((a+i)*(b+i))/(__gcd(a+i,b+i)));
    }
    cout<<minn<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    ll c,T;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}