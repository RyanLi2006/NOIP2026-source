#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
long long  C,T,a0,b0;
ll xgcd(ll a,ll b){
    if(b==0){
        return a;
    }
    return xgcd(b,a%b);
}
ll f(ll dt){
    return ((ll)a0+dt)*((ll)b0+dt)/xgcd((ll)a0+dt,(ll)b0+dt);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>a0>>b0;
        if(a0==b0){
            cout<<a0<<'\n';
            continue;
        }
        if(a0<b0) swap(a0,b0);
        if(a0%b0==0){
            cout<<a0<<'\n';
            continue;
        }
        ll x=a0-b0;
        if(x==1){
            cout<<f(0)<<'\n';
            continue;
        }
        ll p=((a0-1)/x+1)*x;
        cout<<f(p-a0)<<'\n';
    }
    return 0;
}

