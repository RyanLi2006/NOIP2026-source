#define FOR(a,b,c) for(ll a=(b);a<=(c);a++)
#define ROF(a,b,c) for(ll a=(b);a>=(c);a--)
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,a,b;
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        ll t=b-a;
        //cout<<a<<' '<<b<<' '<<t<<'\n';
        if(a!=0&&b%a==0){
            cout<<b<<'\n';
        }
        else if(t<a){
            ll t1=(a+t-1)/t*t;
            ll t2=t+t1;
            cout<<t2/__gcd(t1,t2)*t1<<'\n';
        }
        else{
            ll t1=0;
            for(ll i=1;i*i<=t;i++){
                if(t%i==0){
                    if(i>=a){
                        t1=i;
                        break;
                    }
                    else if(a*i<=t){
                        t1=t/i;
                    }
                }
            }
            ll t2=t+t1;
            //cout<<t1<<' '<<t2<<' '<<t2/__gcd(t1,t2)*t1<<'\n';
            cout<<t2/__gcd(t1,t2)*t1<<'\n';
        }
    }
    return 0;
}
