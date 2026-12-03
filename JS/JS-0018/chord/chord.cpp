#include<bits/stdc++.h>
using namespace std;
#define pb push_back
#define m_p make_pair
#define fr first
#define sc second
#define lowbit(x) (x&(-x))
#define P pair<int,int>
typedef long long ll;
ll check(ll a,ll b,ll d){
    ll na=(a+d-1)/d*d,nb=(b+d-1)/d*d;
    return na/d*nb;
}
void solve(){
    ll a,b;cin>>a>>b;
    if(a>b) swap(a,b);
    ll d=b-a,ans=a*b/__gcd(a,b);
    for(ll i=1;i*i<=d;i++){
        if(d%i==0){
            ans=min(ans,check(a,b,i));
            ans=min(ans,check(a,b,d/i));
        }
    }
    cout<<ans<<'\n';
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--) solve();
    return 0;
}