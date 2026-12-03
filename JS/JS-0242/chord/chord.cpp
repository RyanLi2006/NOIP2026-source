#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
ll gcd(ll x,ll y){
    if(x%y==0)return y;
    else return gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        ll d=b-a;
        if(a==b)cout<<b<<endl;
        else if(a<=d){
            if(d%a==0)cout<<b<<endl;
            else {
                ll x=b;
                for(ll i=1;i*i<=d;++i){
                    if(d%i==0){
                        if(i>a)x=min(x,i);
                        if(d/i>a)x=min(x,d/i);
                    }
                }
                cout<<x+d<<endl;
            }
        }
        else{
            if(a%d==0)cout<<(a*b/d)<<endl;
            else{
                ll ans=a*b/gcd(a,b);
                for(ll i=1;i*i<=d;++i){
                    if(d%i==0){
                        if(a%i!=0){
                            ll x=i*(a/i+1)-a;
                            ll g=gcd(b+x,a+x);
                            ans=min(ans,(a+x)/g*(b+x));
                        }
                        if(a%(d/i)!=0){
                            ll x=(d/i)*(a/(d/i)+1)-a;
                            ll g=gcd(b+x,a+x);
                            ans=min(ans,(a+x)/g*(b+x));
                        }
                    }
                }
                cout<<ans<<endl;
            }
        }
    }
    return 0;
}