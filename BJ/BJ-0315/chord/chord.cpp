#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t,ans,x,g1,g2;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ans=(a*b)/__gcd(a,b);
        if(a>b){
            swap(a,b);
        }
        if(b!=a){
            for(int g=1;g*g<=b-a;g++){
                if((b-a)%g==0){
                    g1=g;
                    g2=(b-a)/g;
                    x=(1ll*(ceil(b*1.0/g1*1.0)*g1)-b);
                    ans=min(ans,(a+x)*(b+x)/(__gcd(a+x,b+x)));
                    x=(1ll*(ceil(b*1.0/g2*1.0)*g2)-b);
                    ans=min(ans,(a+x)*(b+x)/(__gcd(a+x,b+x)));
                }

            }

        }
        cout<<ans<<'\n';
    }
    return 0;
}
