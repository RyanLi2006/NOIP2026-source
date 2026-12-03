#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll inf=4e18;
/*
consider what it is:
min_{x>0} lcm(a+x,b+x)
seems to be related to |a-b|
*/
ll kase,T,a,b;

ll gcd(ll x,ll y){return y?gcd(y,x%y):x;}

ll calc(ll x,ll y,ll d){
    if(x%d==0&&y%d==0) return x*y/d;
    x=(x/d+1)*d,y=(y/d+1)*d;
    return x*y/gcd(x,y);
}

void solve(){
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(a%b==0) return cout<<a<<'\n',void();
    ll d=a-b,ans=inf;
    for(int i=1;i<=sqrt(d);i++)if(d%i==0){
        ans=min(ans,calc(a,b,i));
        if(i*i!=d) ans=min(ans,calc(a,b,d/i));
    }
    cout<<ans<<'\n';
}

/*
it's a strange time complexity
O(T\sqrt{V}\log{V})
~9.8e7
*/

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>kase>>T;
    while(T--) solve();
    return 0;
}
/*
code by A.Y.C.
awa
*/