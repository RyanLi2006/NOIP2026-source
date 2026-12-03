#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=2e18;
int c,t;
ll a,b,d,ans;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        d=a-b;
        ans=inf;
        for(ll x=1;x*x<=d;x++){
            if(d%x==0){
                ll k=(x-a%x)%x;
                ans=min(ans,(a+k)/x*(b+k));
                ll c=(d/x);
                k=(c-a%c)%c;
                ans=min(ans,(a+k)/c*(b+k));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
