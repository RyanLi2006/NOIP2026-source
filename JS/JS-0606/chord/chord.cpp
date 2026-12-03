#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&a,&b);
        if(a==b){
            printf("%d\n",a);
            continue;
        }
        if(a>b)swap(a,b);
        ll ans=1ll*a/__gcd(a,b)*b;
        for(int i=1;i*i<=b-a;i++)if((b-a)%i==0){
            int x=(a+i-1)/i*i-a,j=(b-a)/i;
            ans=min(ans,1ll*(a+x)*(b+x)/i);
            x=(a+j-1)/j*j-a;
            ans=min(ans,1ll*(a+x)*(b+x)/j);
        }
        //cerr<<t<<endl;
        printf("%lld\n",ans);
    }
}
