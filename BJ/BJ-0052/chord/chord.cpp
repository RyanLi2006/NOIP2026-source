#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll inf=1e18;
ll a,b,ans;
void check(ll d){
    ll x=(d-b%d)%d;
    ans=min(ans,(a+x)/d*(b+x));
}
void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<"\n";
        return ;
    }
    ans=inf;
    for(int i=1;i*i<=abs(a-b);i++){
        if(abs(a-b)%i!=0)continue;
        check(abs(a-b)/i);
        check(i);
    }
    cout<<ans<<"\n";
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    int c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}