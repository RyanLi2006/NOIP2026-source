#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5,M=105,P=1e9+7;
ll a[N];
map<pair<int,pair<int,int> >,bool> mp;
ll qp(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%P;
        a=a*a%P;
        b>>=1;
    }
    return res;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n;
        ll p;
        cin>>n>>p;
        ll sum=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum+=a[i];
        }
        ll ans=0;
        mp[{a[1],{a[2],a[3]}}]=1;
        mp[{1,{a[2],a[3]}}]=1;
        mp[{a[1],{2,a[3]}}]=1;
        mp[{a[1],{a[2],3}}]=1;
        mp[{1,{1,a[3]}}]=1;
        mp[{1,{1,1}}]=1;
        mp[{2,{2,a[3]}}]=1;
        mp[{a[1],{2,2}}]=1;
        mp[{2,{2,2}}]=1;
        mp[{a[1],{3,3}}]=1;
        mp[{3,{3,3}}]=1;
        mp[{1,{2,a[3]}}]=1;
        mp[{1,{a[2],3}}]=1;
        mp[{a[1],{2,3}}]=1;
        mp[{1,{2,3}}]=1;
        mp[{1,{1,2}}]=1;
        mp[{1,{1,3}}]=1;
        mp[{1,{2,2}}]=1;
        mp[{1,{3,3}}]=1;
        mp[{2,{2,3}}]=1;
        mp[{2,{3,3}}]=1;
        mp[{3,{2,2}}]=1;
        mp[{2,{2,1}}]=1;
        for(auto i:mp){
            ans=(ans+qp(p,i.first.first+i.first.second.first+i.first.second.second))%P;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
