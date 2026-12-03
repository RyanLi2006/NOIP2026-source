#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    //cout<<mgcd(101,5)<<" "<<mgcd(91,13)<<" "<<mgcd(19491001,489751)<<mgcd(432,56)<<"\n";
    while(t--){
        long long a,b;
        scanf("%lld%lld",&a,&b);
        if(a>b)swap(a,b);//a xiao b da
        if((b-a)==1)printf("%lld\n",a*b);
        else if((b%a)==0)printf("%lld\n",b);
        else{
            long long cha=b-a;
            long long k=(a%cha==0)?a/cha:a/cha+1;
            long long ans=1e18;
            cha*=k;
            for(long long i=1,j;i*i<=cha;i++){
                if(cha%i)continue;
                j=cha/i;
                //cout<<i<<" "<<j<<"\n";
                if((i-a)>=0)ans=min(ans,i-a);
                if((j-a)>=0)ans=min(ans,j-a);
            }
            //cout<<ans<<" "<<k<<" "<<cha<<"\n";
            printf("%lld\n",k*(ans+b));
        }
    }
    return 0;
}
