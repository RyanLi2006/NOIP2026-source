#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t,aa,bb;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a>b)
            swap(a,b);
        if(a==b)
            printf("%lld\n",a);
        else if(a==b-1)
            printf("%lld\n",a*b);
        else if(a==1)
            printf("%lld\n",b);
        else{
            if(a>=b-a){
                aa=ceil(a*1.0/(b-a))*(b-a);
                bb=b+aa-a;
                printf("%lld\n",bb*aa/__gcd(aa,bb));
            }
            else{
               for(long long i=floor((b-a)*1.0/a);i>=1;--i){
               if((b-a)%i==0){
                    aa=(b-a)/i;
                    bb=b+aa-a;
                    printf("%lld\n",bb*aa/__gcd(aa,bb));
                    break;
               }
               }
            }
        }
    }
    return 0;
}

