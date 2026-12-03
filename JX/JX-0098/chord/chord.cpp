#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll lcm(ll a,ll b){
if(a%b==0) return b;
return lcm(a,a%b);
}
ll gcd(ll a,ll b){
return a*b/lcm(a,b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a<b){
        ll c=b;
        b=a;a=c;
    }ll e=a/b;
    ll d=2*(a-b);
    if(d>a&&d<gcd(a,b)) cout<<d<<'\n';
    else cout<<gcd(a,b)<<'\n';
    }
    return 0;
}
