#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
const ll inf=1e18,mod=1e9+7;
ll a,b;
inline ll cal(ll a,ll b,ll d){
    ll x=(a/d+(a%d!=0))*d-a;
    return (a+x)*(b+x)/d;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0){
            cout<<b<<"\n";
        }
        else{
            ll ans=inf;
            for(ll i=1;i*i<=b-a;i++){
                if((b-a)%i!=0) continue;
                else{
                    ans=min(ans,cal(a,b,i));
                    ans=min(ans,cal(a,b,(b-a)/i));
                }
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}
