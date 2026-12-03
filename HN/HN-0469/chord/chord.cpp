#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll ax,ll by){
    while(by){
        ll t=ax%by;
        ax=by;
        by=t;
    }return ax;
}ll a,b;
ll lcm(ll ax,ll by){
    return by/gcd(ax,by)*ax;
}void solve(){
    cin >> a >> b;
    if(a>b)swap(a,b);
    ll d=abs(a-b);
    if(d==0){
        cout << a << '\n';
        return;
    }if(d==1){
        cout << a*b << '\n';
        return;
    }ll basev=(a/d)+1;
    ll ans=lcm(a,b);
    for(int i=1;i<=sqrt(d);i++){
        int ct1=i,ct2=d/i;
        int na=basev*ct1,nb=b;
        if(na>=a){
            nb+=(na-a);
            ans=min(ans,lcm(na,nb));
        }na=basev*ct2,nb=b;
        if(na>=a){
            nb+=(na-a);
            ans=min(ans,lcm(na,nb));
        }
    }cout << ans << '\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int T,c;cin >> c >> T;
    while(T--)solve();
    return 0;
}
