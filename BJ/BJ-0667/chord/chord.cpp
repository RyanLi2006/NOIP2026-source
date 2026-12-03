#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;
ll lcm(ll x,ll y){
    return x*y/__gcd(x,y);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll x,y;
        cin>>x>>y;
        if(x<y) swap(x,y);
        if(x%y==0){
            cout<<x<<'\n';
            continue;
        }
        if(x-y==1){
            cout<<x*y<<'\n';
            continue;
        }
        ll ans=lcm(x,y);
        for(ll i=1;i<=sqrt(x-y);i++){
            if((x-y)%i==0){
                ll j=(x-y)/i;
                ans=min(ans,lcm(x/i*i+i,y/i*i+i));
                ans=min(ans,lcm(x/j*j+j,y/j*j+j));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}

