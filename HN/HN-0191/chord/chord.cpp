#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll gcd(ll x,ll y){
    return y==0?x:gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a<b)swap(a,b);
        if(b==1){
            cout<<a<<'\n';
            continue;
        }
        if(a-b==1){
            cout<<a*b<<'\n';
            continue;
        }
        ll cha=a-b;
        ll aa,bb;
        for(int i=1;;i++){
            if(i*cha>=b&&(i+1)*cha>=a){
                aa=(i+1)*cha;
                bb=i*cha;
                break;
            }
        }
        for(ll i=b;i<=bb;i++){
            ll j=i+cha;
            if(gcd(i,j)==i){
                cout<<j<<'\n';
                break;
            }
        }
    }
    return 0;
}
