// Expected pts: 90-100

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define lend '\n'
#define int ll

void pt(){
    ll a,b;
    cin>>a>>b;
    if(b>a) swap(a,b);

    ll del = a-b;

    if(a%b==0){
        cout<<a<<lend;
        return;
    }

    if(b>del){
        // 1. b > delta
        ll xb, xa;
        if(b%del==0){
            xb=b;xa=a;
        }else{
            xb = del*(b/del)+del;
            xa = a-b+xb;
        }

        cout<<xa*xb/del<<lend;
    }else{
        // 2. delta > b
        ll ans = 0;
        for(ll x=1;x*x<=del;++x){
            if(del%x==0){
                ll pt = del/x;
                if(pt<b) break;
                ans = a+pt-b;
            }
        }
        cout<<ans<<lend;
    }
}

int c,t;
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin>>c>>t;
    while(t--) pt();
    return 0;
}
