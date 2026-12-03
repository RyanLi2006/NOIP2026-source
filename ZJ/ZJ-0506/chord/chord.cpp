#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
    if(y>x){
        return gcd(y,x);
    }
    if(x%y==0){
        return y;
    }
    return gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t,a,b;
    cin>>c>>t;
    for(int i=0;i<t;i++){
        cin>>a>>b;
        if(b>a){
            swap(a,b);
        }
        long long d=a-b,ans=1ll<<62;
        if(d==0){
            cout<<a<<"\n";
        }else{
            for(int j=1;j<=sqrt(d);j++){
                if(d%j==0){
                    long long tmp=j;
                    if(a%tmp==b%tmp){
                        long long an=(a+tmp-1)/tmp*tmp,bn=(b+tmp-1)/tmp*tmp;
                        ans=min(ans,an/gcd(an,bn)*bn);
                    }
                    tmp=d/j;
                    if(a%tmp==b%tmp){
                        long long an=(a+tmp-1)/tmp*tmp,bn=(b+tmp-1)/tmp*tmp;
                        ans=min(ans,an/gcd(an,bn)*bn);
                    }
                }
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}