#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T,a,b;
void solve(){
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(a-b == 1){
        ll ans = a*b;
        cout<<ans<<'\n';
        return;
    }
    if(a <= 10 && b <= 10){
        ll ans = a;
        while(1){
            ll fl = 0;
            for(int i = 0;i <= ans-a;i++){
                if(ans%(a+i)==0 && ans%(b+i)==0){
                    fl = 1;
                    break;
                }
            }
            if(fl) break;
            ans++;
        }
        cout<<ans<<'\n';
        return;
    }
    ll prime = 1;
    ll c = a-b;
    for(ll i = 2;i*i <= c;i++){
        if(c%i == 0){
            prime = 0;
            break;
        }
    }
    if(prime){
        ll tmp = a%c;
        ll x = a/c,y = b/c;
        if(tmp){
            x++;
            y++;
        }
        ll ans = x/__gcd(x,y)*y*c;
        cout<<ans<<'\n';
        return;
    }
    if((a<=1000&&b<=1000) || (a-b<=10000)){
        ll ans = 1e18;
        ll c = a-b;
        if(a<=1000 && b<=1000) c=a*b;
        for(ll i = 0;i <= c;i++){
            ll x = a+i,y = b+i;
            ll tmp = __gcd(x,y);
            ll now = x/tmp*y;
            ans = min(ans,now);
            if(ans <= c) break;
        }
        cout<<ans<<'\n';
        return;
    }

}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--) solve();

    return 0;
}
