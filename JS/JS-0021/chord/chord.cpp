#include <bits/stdc++.h>

using namespace std;

using ll = long long;

ll a,b,ans;

void chk(ll d){
    ll x=(-a%d+d)%d;
    ll res=(a+x)/d*(b+x);
    ans=min(ans,res);
}

void solve(){
    ans=1e18;
    cin>>a>>b;
    if (a>b) swap(a,b);
    if (a==b){
        cout<<a<<"\n";
        return;
    }
    int d=b-a;
    for (int i=1; i*i<=d; i++){
        if (d%i==0){
            chk(i);
            if (i*i!=d) chk(d/i);
        }
    }
    cout<<ans<<"\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--){
        solve();
    }
    return 0;
}

/*
- int/long long/__int128
- time/memory
- corner cases
- do not panic
*/

// world.execute(me);