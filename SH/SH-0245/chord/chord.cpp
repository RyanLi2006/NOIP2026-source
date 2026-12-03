#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int N=1e5+5;

ll gcd(ll a,ll b){
    if(!b) return a;
    else return gcd(b,a%b);
}

ll a,b;


void solve(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==1||a==b){
        cout<<a*b/gcd(a,b)<<"\n";
        return;
    }
    ll t=b-a;
    if(t==1){
        cout<<a*b<<"\n";
        return;
    }
    if(a<t){
        ll ans=0;
        for(int i=1;i*i<=t;i++){
            if(t%i) continue;
            int k=t/i;
            if(a<=k){
                ans=b+k-a;
            }
        }
        cout<<ans<<"\n";
        return;
    }
    else{
        ll k=a%t;
        if(k==0) cout<<a*b/t<<"\n";
        else{
            ll ans=(a+t-k)*(b+t-k)/t;
            cout<<ans<<"\n";
        }
        
        return;
    }
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int c,T;
    cin>>c>>T;
    while(T--){
        solve();
    }

    return 0;
}