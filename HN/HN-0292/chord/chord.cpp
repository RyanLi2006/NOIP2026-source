#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
int f(ll x,ll y){
    if(x>=a*b||y>=a*b){
        return a*b;
    }
    if(x%y==0|y%x==0){
        return max(x,y);
    }
    f(x+1,y+1);
}
void chord(){
    cin>>a>>b;
    if(a==b){
        cout<<a;
        return;
    }
    ll ans=max(a,b);
    if(a%b==0|b%a==0){
        cout<<ans;
        return;
    }
    if(abs(a-b)==1){
        cout<<a*b;
        return;
    }
    ans=f(a+1,b+1);
    cout<<ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        chord();
        cout<<endl;
    }
    return 0;
}
