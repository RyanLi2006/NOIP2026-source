#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,x,y,ans;
void solve(){
    ll v=x-y;
    ans=1e18;
    if(x==y){
        ans=x;
        return;
    }
    for(ll i=1;i*i<=v;i++){
        if(v%i==0){
            ll tmp=(i-x%i)%i;
            ans=min(ans,(tmp+x)*(tmp+y)/i);
            tmp=(v/i-x%(v/i))%(v/i);
            ans=min(ans,(tmp+x)*(tmp+y)/(v/i));
        }
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>x>>y;
        if(x<y) swap(x,y);
        solve();
        cout<<ans<<"\n";
    }
    return 0;
}
