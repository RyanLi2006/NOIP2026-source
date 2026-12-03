#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll b,ll a){return a%b==0?b:gcd(a%b,b);}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--){
        ll a,b;cin>>a>>b;ll c=min(a,b);
        b=max(a,b);a=c;
        ll g=gcd(a,b);a/=g;b/=g;
        ll p=b-a;
        if(p==0){cout<<a*g<<endl;continue;}
        if(a%p==0){cout<<(a/p)*b*g<<endl;continue;}
        if(p%a==0){cout<<b*g<<endl;continue;}

        if(a<p){
            ll mi=1;
            for(ll i=2;i*i<p&&p/i>a;i++){
                if(p%i==0)mi=i;
            }
            ll m=p/mi;
            cout<<(m/gcd(m,m+p))*(m+p)*g<<endl;continue;
        }
        else {
            ll m=(a/p+1)*p;
            cout<<(m/gcd(m,m+p))*(m+p)*g<<endl;continue;
        }

    }
    return 0;
}
