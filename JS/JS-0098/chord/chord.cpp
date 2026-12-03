#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,a,b,ans;
ll gcd(ll x,ll y){
    return x%y==0?y:gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        ans=a/gcd(a,b)*b;
        if(a<b) swap(a,b);
        ll tmp=a-b;
        for(ll i=1;i*i<=tmp;i++){
            if(tmp%i!=0) continue;
            ll d=tmp/i;
            ll k=b/i+(b%i!=0);
            ll x=k*i-b;
            ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
            k=b/d+(b%d!=0);
            x=k*d-b;
            ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
        }
        cout<<ans<<'\n';
    }
    return 0;
}//9:18
