#include<bits/stdc++.h>
#define ll long long
#define pii pair<ll,ll>
#define db double
using namespace std;
ll a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){cout<<a<<"\n";continue;}
        ll d=b-a,lim=sqrt(d),ans=7e18;
        for(int i=1;i<=lim;i++){
            if(d%i!=0)continue;
            ll x=(i-a%i)%i,y=(i-b%i)%i;
            if(x==y){
                ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
            }
            x=((d/i)-a%(d/i))%(d/i),y=((d/i)-b%(d/i))%(d/i);
            if(x==y){
                ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
            }
        }cout<<ans<<"\n";
    }
    return 0;
}//expie is cute!!