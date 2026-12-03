#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b;
int gcd(int a,int b){
    if(!b) return a;
    else return gcd(b,a%b);
}
void solve(){
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    int t=a-b;
    ll ans=2e18;
    for(int i=1;i*i<=t;i++){
        if(t%i==0){
            ll p=b/i*i+i*(b%i!=0);
            ans=min(ans,p/i*(a+p-b));
            // cout<<i<<' '<<p<<endl;
            p=b/(t/i)*(t/i)+(t/i)*(b%(t/i)!=0);
            ans=min(ans,p/(t/i)*(a+p-b));
            // cout<<t/i<<' '<<p<<endl;
        }
    }
    cout<<ans<<'\n';
}
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
    int c,T;cin>>c>>T;while(T--) solve();
    return 0;
}
/*
a  b

b a-b ---> gcd()

b+x a-b --> gcd()  (b+x)(a+x)/gcd(b+x,a-b)

a+x b+x
*/