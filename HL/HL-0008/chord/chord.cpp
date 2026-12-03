#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
    if(!b)return a;
    return gcd(b,a%b);
}
int main(){
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
int c,t;
cin>>c>>t;
while(t--){
     ll a,b;
     scanf("%lld%lld",&a,&b);
     if(a>b)swap(a,b);
     ll t=b-a;
     ll ans=a*b/gcd(a,b);
    for(ll i=1;i*i<=t;i++){
        if(t%i==0){
            ll k=a/i;
            if(a%i)++k;
            ans=min(ans,k*(k*i+t));
            ll j=t/i;
            ll f=a/j;
            if(a%j)f++;
            ans=min(ans,f*(f*j+t));
        }
    }
    printf("%lld\n",ans);
}
return 0;
}
