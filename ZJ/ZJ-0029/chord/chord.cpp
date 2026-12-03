#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,T,a,b,cha,ans,cha2,ta,tb,X;
ll my_lcm(ll x,ll y){
    return x/__gcd(x,y)*y;
}
void calc(ll x){
    ll t=x+1,A=cha/x;
    ll B=A*t;
    if(A>=a&&B>=b) ans=min(ans,B);
}
void calc2(ll x){
    ll t=x+1,A=cha2/x;
    ll B=A*t;
    if(A>=ta&&B>=tb) ans=min(ans,X*B);
}
ll CC(ll x,ll mod){
    if(!(x%mod)) return x;
    return x+mod-x%mod;
}
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        cha=b-a;ans=my_lcm(a,b);
        if(cha) ans=min(ans,my_lcm(CC(a,cha),CC(b,cha)));
        // cerr<<cha<<"\n";
        for(ll i=1;i*i<=cha;i++)
            if(!(cha%i)){
                // cerr<<i<<"\n";
                calc(i);
                if(i*i!=cha) calc(cha/i);
            }
        X=__gcd(a,b);
        ta=a/X,tb=b/X;
        cha2=tb-ta;
        if(cha2) ans=min(ans,my_lcm(CC(ta,cha2),CC(tb,cha2))*X);
        for(ll i=1;i*i<=cha2;i++)
            if(!(cha2%i)){
                // cerr<<i<<"\n";
                calc2(i);
                if(i*i!=cha2) calc2(cha2/i);
            }
        cout<<ans<<"\n";
    }
    return 0;
}