#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
using namespace std;
typedef long long ll;

ll gcd(ll x,ll y){
    if(x==0)return y;
    return gcd(y%x,x);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        ll a,b,ans=4e18;
        cin>>a>>b;
        ll d=abs(a-b);
        if(a==b)ans=a;
        for(ll i = 1;i*i<=d;++i){
            if(d%i!=0)continue;
            ll x=(i-(b%i))%i,j=d/i,y=(j-(b%j))%j;
            ans=min(ans,(a+x)*(b+x)/gcd(a+x,d));
            ans=min(ans,(a+y)*(b+y)/gcd(a+y,d));
        }
        cout<<ans<<'\n';
    }
    return 0;
}