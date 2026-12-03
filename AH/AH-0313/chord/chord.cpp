#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b,k,n,m,ans;
void f(ll x){
    n=(a+x-1)/x*x;
    m=(b+x-1)/x*x;
    ans=min(ans,m/x*n);
}
void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<"\n";
        return ;
    }
    if(a<b) swap(a,b);
    k=a-b;
    ans=1e18;
    for(ll i=1;i<=sqrt(k);i++){
        if(k%i==0){
            f(i);
            f(k/i);
        }
    }
    cout<<ans<<"\n";
}
ll c,T;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
