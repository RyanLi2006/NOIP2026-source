#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,p;
ll mod=1000000007;
set<pair<ll,pair<ll,ll>>>se;
ll quickpow(ll a,ll k){
    if(k==1){
        return a%mod;
    }else{
        if(k%2==1){
            ll half=quickpow(a,k/2);
            return (half*half%mod)*a%mod;
        }
        else{
            ll half=quickpow(a,k/2);
            return half*half%mod;
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        int a,b,c;
        cin>>a>>b>>c;
        if(n==3){
            se.insert({1,{b,c}});
            se.insert({1,{1,c}});
            se.insert({1,{1,1}});
            se.insert({1,{1,2}});
            se.insert({1,{1,3}});
            se.insert({1,{2,c}});
            se.insert({1,{2,1}});
            se.insert({1,{2,2}});
            se.insert({1,{2,3}});
            se.insert({1,{3,3}});
            se.insert({2,{1,c}});
            se.insert({2,{1,3}});
            se.insert({2,{2,c}});
            se.insert({a,{2,c}});
            se.insert({2,{2,1}});
            se.insert({a,{2,2}});
            se.insert({2,{2,2}});
            se.insert({2,{2,3}});
            se.insert({2,{3,3}});
            se.insert({3,{2,2}});
            se.insert({3,{2,3}});
            se.insert({3,{3,3}});
            se.insert({a,{b,3}});
            ll S=0,ans=0;
            for(auto p:se){
                S+=p.first+p.second.first+p.second.second;
                ans+=quickpow(p,S);
            }
            cout << ans << "\n" ;
        }
    }
    return 0;
}
