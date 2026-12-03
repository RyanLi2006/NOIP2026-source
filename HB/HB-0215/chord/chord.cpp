#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
ll lca(ll x,ll y){
    if(x%y==0) return x;
    if(y%x==0) return y;
    if(abs(x-y)==1) return x*y;
    return x*y/__gcd(x,y);
}
bool isp(ll x){
    if(x<2) return 0;
    for(ll i=2;i*i<=x;i++){
        if(x%i==0) return 0;
    }
    return 1;
}
vector<ll> yz;
void find(ll x){
    for(ll i=2;i*i<=x;i++){
        if(x%i==0&&i*i!=x){
            yz.push_back(i);
            yz.push_back(x/i);
        }if(i*i==x){
            yz.push_back(i);
        }
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        yz.clear();
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a%b==0){
            cout<<a<<'\n';
            continue;
        }
        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        if(abs(a-b)==1){
            cout<<a*b<<'\n';
            continue;
        }
        if(__gcd(a,b)!=1){
            cout<<lca(a,b)<<'\n';
            continue;
        }
        if(a<b) swap(a,b);
        if(isp(a-b)){
            ll cha=a-b;
            a=(a/cha+1LL)*cha;
            b=(b/cha+1LL)*cha;
            cout<<lca(a,b)<<'\n';
            continue;
        }
        find(a-b);
        yz.push_back(a-b);
        sort(yz.begin(),yz.end());
        ll ans=1e18;
        for(int i=0;i<yz.size();i++){
            ll ka=(a/yz[i]+1LL)*yz[i];
            ll kb=ka-a+b;
            if(__gcd(ka,kb)==1) continue;
            ans=min(ans,lca(ka,kb));
        }
        cout<<ans<<'\n';
    }
    return 0;
}