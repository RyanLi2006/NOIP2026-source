#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int c,T;
ll a,b,res;

ll calc(ll d,ll g){
    ll u=(a+g-1)/g;
    ll v=u+d/g;
    return g*u*v;
}

void solve(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    ll d=b-a;
    res=a*b/__gcd(a,b);
    for(ll i=1;i*i<=d;i++){
        if(d%i) continue;
        res=min(res,calc(d,i));
        res=min(res,calc(d,d/i));
    }
    cout<<res<<"\n";
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--) solve();
}