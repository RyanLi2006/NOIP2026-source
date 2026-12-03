#include <bits/stdc++.h>
#define N 2000002
#define ll long long
using namespace std;
const ll inf=0x3f3f3f3f3f3f3f3fll;
ll a,b,ans;
ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}
void init(){
    ans=inf;
}
void solve(){
    cin>>a>>b;
    ans=a/gcd(a,b)*b;
    if(a<b)  swap(a,b);
    ll k=a-b;
    for(ll i=1;i*i<=k;i++){
        if(k%i)  continue;
        ll g=i,x=(b/g+1)*g-b;
        ans=min(ans,(a+x)*(b+x)/g);
        if(i*i==k)  continue;
        g=k/i,x=(b/g+1)*g-b;
        ans=min(ans,(a+x)*(b+x)/g);
    }
    cout<<ans<<"\n";
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--)  init(),solve();
    return 0;
}