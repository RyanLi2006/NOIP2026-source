#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll C,T,a,b,c;
ll f(ll x,ll y,ll z){
    if(x>z){
        ll v=x/z+(x%z>0);
        return min(v*(v+1)*z,x*y);
    }
    ll res=z+1;
    for(int i=1;i*i<=z;++i){
        if(z%i==0){
            if(i>=x) res=min(res,(ll)i);
            if(z/i>=x) res=min(res,z/i);
        }
    }
    return res+z;
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;if(a>b) swap(a,b);
        c=b-a;
        if(c!=0) cout<<f(a,b,c)<<'\n';
        else cout<<a<<'\n';
    }
    return 0;
}
