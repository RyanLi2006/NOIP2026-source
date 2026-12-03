#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b;
signed main(){
    freopen("chord.out","w",stdout);
    freopen("chord.in","r",stdin);
    scanf("%lld%lld",&c,&T);
    for(int ii=1;ii<=T;ii++){
        scanf("%lld%lld",&a,&b);
        if(a<b) swap(a,b);
        if(a==b) printf("%lld\n",a);
        else{
            int t=a/b;int s=0;
            if(t>1){
                for(int i=t/(b+1);i>=2;i--){
                    if((a-i*b)%(i-1)==0){
                        s=(a-i*b)/(i-1);
                       // cout<<i<<" @ ";
                        break;
                    }
                }
            }else{
                int c=a-b;
                if(a%c!=0)
                s=c-a%c;
            }
            a+=s,b+=s;
            int ans=a*b/(__gcd(a,b));
            printf("%lld\n",ans);
        }
    }
    return 0;
}
