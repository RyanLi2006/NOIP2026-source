#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl "\n"
ll lmp(ll a,ll b){
    if(a%b==0){
        return b;
    }
    else return lmp(b,a%b);
}
bool check(ll x,ll a,ll b){
    a+=x;
    b+=x;
    if(a%b==0){
        return 1;
    }
    else if(a<(2*b)){
        return 1;
    }
    else{
        return 0;
    }
}
void solve(){
    ll aa,bb;
    cin>>aa>>bb;
    ll a=max(aa,bb);
    ll b=min(aa,bb);
    ll l=0;
    ll r=a*b/lmp(a,b);
    ll ans=1e18;
    if(a>(b*2)){
        while(l<=r){
            ll mid=l+(r-l)/2;
            bool f=check(mid,a,b);
            //cout<<"l:"<<l<<" r:"<<r<<" mid:"<<mid<<" f:"<<f<<endl;
            if(f){
                ans=min(ans,a+mid);
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
    }
    else if(a==(b*2)){
        ans=a;
    }
    else{
        ans=a*b/lmp(a,b);
    }
    cout<<ans<<endl;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c;
    cin>>c;
    ll T=1; cin>>T;
    while(T--){
        solve();
    }
    return 0;
}

