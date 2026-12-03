#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,ans=9e18;
void chk(ll x){
    ll k=(a+x-1)/x;x*=k;
    ans=min(ans,x/__gcd(x,b+x-a)*(b+x-a));
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;ans=9e18;
        if(a>b) swap(a,b);
        if(a==b){cout<<a<<"\n";continue;}
        chk(a);
        for(ll x=1;x*x<=b-a;x++){
            if((b-a)%x==0) chk(x),chk((b-a)/x);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
