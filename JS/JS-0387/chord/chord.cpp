#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int N=1e7+5;
int c,t;
ll solve(ll a,ll b){
    if(a>b)swap(a,b);
    if(b%a==0)return b;
    if(b-a==1)return a*b;
    ll k=b-a;
    if(k%10==0)k=10;
    return k*solve((a+k-1)/k,(b+k-1)/k);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        ll a,b,ans;
        cin>>a>>b;
        cout<<solve(a,b)<<'\n';
    }
    return 0;
}
