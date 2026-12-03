#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C(ll a, ll b){
    ll ans=a/b;
    if(ans*b<a)ans++;
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,q;
    cin>>c>>q;
    while(q--){
        ll a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        if(c>=16){
            ll k=b-a;
            ll ans=1e18;
            for(ll i=(a-1)%k,e=1;e<=10000;e++){
                if((k-i-1)%e==0){
                    // cout<<(b+(k-i-1)/e)*C(a*e,k)<<"\n";
                    ans=min(ans,(b+(k-i-1)/e)*C(a*e,k));
                    // ans=min(ans,(b+(k-i-1)/e)*e);
                }
                i+=a,i%=k;
            }
            cout<<ans<<"\n";
            continue;
        }
        ll k=b-a;
        if(k==1){
            ll ans=a*b;
            cout<<ans<<"\n";
            continue;
        }
        ll ans=1e18;
        for(ll i=(a-1)%k,e=1;e<=k;e++){
            if((k-i-1)%e==0){
                // cout<<(b+(k-i-1)/e)*C(a*e,k)<<"\n";
                ans=min(ans,(b+(k-i-1)/e)*C(a*e,k));
                // ans=min(ans,(b+(k-i-1)/e)*e);
            }
            i+=a,i%=k;
        }
        cout<<ans<<"\n";
    }
    return 0;
}