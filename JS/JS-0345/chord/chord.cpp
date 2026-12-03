#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int c,T,n;
ll a,b,ans,cha,k,now;
ll gcd(ll x,ll y){
    return y==0?x:gcd(y,x%y);
}
ll lcm(ll x,ll y){
    return x*y/gcd(x,y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if((b-a)==1)cout<<a*b<<"\n";
        else if(lcm(a,b)==b)cout<<b<<"\n";
        else{
            ans=lcm(a,b);
            cha=b-a;
            for(ll i,j=1;j<=sqrt(cha);j++){
                if(cha%j)continue;
                k=cha/j;
                i=(a+k-1)/k;
                now=(ll)k*(i*i+i*j);
                ans=min(ans,now);
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}
