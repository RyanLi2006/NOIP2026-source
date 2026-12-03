#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll testid,_,a,b,t,x,ans;
ll gcd(const ll &a,const ll &b){return b?gcd(b,a%b):a;}
void solve(){
    cin>>a>>b;
    if(a<b) swap(a,b);
    ans=a/gcd(a,b)*b;
    t=a-b;
    for(ll i=1;i*i<=t;i++){
        if(t%i==0){
            x=(-b%i+i)%i;
            ans=min((a+x)/gcd(a+x,b+x)*(b+x),ans);
            x=(-b%(t/i)+t/i)%(t/i);
            ans=min((a+x)/gcd(a+x,b+x)*(b+x),ans);
        }
    }
    cout<<ans<<'\n';
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>testid>>_;
    while(_--) solve();
    return 0;
}