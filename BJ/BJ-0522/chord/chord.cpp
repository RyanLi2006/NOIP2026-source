#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;

ll a,b;

ll work(ll d){
    ll x=(d-a%d)%d;
    return 1LL*(a+x)*(b+x)/d;
}

void solve(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(a==b){
        cout<<a<<"\n";
        return;
    }
    ll delt=b-a;
    ll ans=9e18;
    for(ll d=1;d*d<=delt;d++){
        if(delt%d==0){
            ans=min(ans,work(d));
            ans=min(ans,work(delt/d));
        }
    }
    cout<<ans<<"\n";
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int CASE,T;
    cin>>CASE>>T;
    while(T--){
        solve();
    }
    return 0;
}