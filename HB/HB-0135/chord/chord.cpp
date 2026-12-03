#include <bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0||a==b){
            cout<<b<<'\n';
            continue;
        }
        ll c=b-a;
        if(c==1){
            cout<<a*b<<'\n';
            continue;
        }
        ll ans=1e18;
        ll r=sqrt(c);
        for(int i=1;i<=r;i++){
            if(c%i==0){
                ll p=(b+i-1)/i;
                ll x=p*i-b;
                ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
                ll m=c/i;
                ll p1=(b+m-1)/m;
                ll x1=p1*m-b;
                ans=min(ans,(a+x1)/__gcd(a+x1,b+x1)*(b+x1));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}