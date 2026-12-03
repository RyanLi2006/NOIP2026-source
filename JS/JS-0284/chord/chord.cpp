#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+10;
ll c,T,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        ll dt=b-a;
        ll ans=1e18;
        if(dt>a){
            for(ll y=1;y*y<=dt;y++){
                if(dt%y!=0) continue;
                ll cur=max(y,dt/y);
                if(cur>=a) ans=min(ans,cur+dt);
            }
            cout<<ans<<'\n';
        }
        else{
            a=ll(ceil(a*1.0/dt))*dt;
            b=a+dt;
            ll g=__gcd(a,b);
            ans=a*b/g;
            cout<<ans<<'\n';
        }
    }
    return 0;
}
