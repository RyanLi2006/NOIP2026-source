#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    for(ll i=1;i<=t;++i){
        ll a,b;
        cin>>a>>b;
        if(a==b){cout<<a<<'\n'; continue;}
        if(a>b) swap(a,b);
        ll del=b-a;
        if(del<=a){
            if(a%del==0) cout<<a*b/del<<'\n';
            else{
                ll x=del*(a/del+1);
                ll y=b+x-a;
                cout<<x*y/del<<'\n';
            }
        }
        else{
            if(del%a==0) cout<<b<<'\n';
            else{
                vector<ll> g;
                for(ll j=1;j*j<=del;++j){
                    if(del%j==0) g.push_back(j);
                }
                ll lim=g.size(),x=0;
                for(ll j=lim-1;j>=0;--j) g.push_back(del/g[j]);
                for(ll j=0;j<g.size();++j){
                    if(g[j]>a){x=g[j]; break;}
                }
                cout<<b+x-a<<'\n';
            }
        }
    }
    return 0;
}
