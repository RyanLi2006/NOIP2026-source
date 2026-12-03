#include<bits/stdc++.h>
using namespace std;
long long c,T,n,m;
long long lcm(long long x,long long y){
    long long g=__gcd(x,y);
    return x*y/g;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&m);
        if(n>m)
            swap(n,m);
        if(m<2*n){
            long long tmp=m-n;
            if(tmp==0){
                printf("%lld\n",m);
                continue;
            }
            long long t1=n/tmp,t2=m/tmp;
            if(n%tmp)
                t1++;
            if(m%tmp)
                t2++;
            printf("%lld\n",lcm(t1,t2)*tmp);
        }else{
            long long tmp=m-n,tmp2=m/n;
            if(m%n==0){
                printf("%lld\n",m);
                continue;
            }
            if(tmp2*tmp2<tmp){
                for(long long i=tmp2-1;i>=1;i--){
                    if(tmp%i==0){
                        printf("%lld\n",tmp/i*(i+1));
                        break;
                    }
                }
            }else{
                long long ans=0;
                for(long long i=1;i*i<=tmp;i++){
                    if(tmp%i==0&&tmp/i<=tmp2-1){
                        ans=tmp/i;
                        break;
                    }
                    if(tmp%i==0&&i<=tmp2-1)
                        ans=i;
                }
                printf("%lld\n",tmp/ans*(ans+1));
            }
        }
    }
    return 0;
}
//43min AC
