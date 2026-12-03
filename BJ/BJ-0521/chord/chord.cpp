#include<bits/stdc++.h>
using namespace std;
int c,t;
long long ans,a,b,x,p,q;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        x=abs(a-b);
        ans=a*b/__gcd(a,b);
        for(long long i=1;i*i<=x;i++){
            if(x%i==0){
                p=a/i;q=b/i;
                if(a%i!=0) p++;
                if(b%i!=0) q++;
                ans=min(ans,p*q*i/__gcd(p,q));
                p=a/(x/i);q=b/(x/i);
                if(a%(x/i)!=0) p++;
                if(b%(x/i)!=0) q++;
                ans=min(ans,p*q*(x/i)/__gcd(p,q));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
