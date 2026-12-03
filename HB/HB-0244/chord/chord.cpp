#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b;
long long gcd(long long x,long long y){
    return y?gcd(y,x%y):x;
}
long long lcm(long long x,long long y){
    return x*y/gcd(x,y);
}
signed main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        long long d=b-a,ans=LONG_LONG_MAX;
        // if(c>=16){
            if(!(b%a)){
                cout<<b<<'\n';
                continue;
            }
            long long e=ceil(1.0*a/d)*d,f=sqrt(d);
            ans=min(ans,lcm(e,b+e-a));
            // if(c<16 || c>18)
            for(int div=2;d>1,div<=f;++div){
                while(!(d%div)) d/=div,e=ceil(1.0*a/d)*d,ans=min(ans,lcm(e,b+e-a));
                // cerr<<div<<' '<<d<<'\n';
            }
            cout<<ans<<'\n';
        // }
        // long long e=ceil(a/d);
        // for(int i=0;i<=d;++i) ans=min(ans,lcm(b+i,a+i));
        // cout<<ans<<'\n';
    }
    return 0;
}