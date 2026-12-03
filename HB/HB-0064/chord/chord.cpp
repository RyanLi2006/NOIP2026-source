#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        if(b-a==1){
            cout<<a*b<<"\n";
            continue;
        }
        ll t=b-a;
        ll ans=1e18;
        if(t>a){
            for(ll i=1;i*i<=t;i++){
                if(t%i==0){
                    ll xa=t/i;
                    if(xa<a) break;
                    ll x=xa-a;
                    ll xb=b+x;
                    if(xb%xa==0){
                        ans=min(xb,ans);
                    }
                }
            }
        }else{
            ll tmp=a/t;
            if(a%t!=0) tmp++;
            ll xa=tmp*t;
            ll x=xa-a;
            ll xb=x+b;
            ans=xa*xb/t;
        }
        cout<<ans<<"\n";
    }
    return 0;
}