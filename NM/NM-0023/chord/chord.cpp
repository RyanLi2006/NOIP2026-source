#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long ans,num;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        if(a==b){
             printf("%lld\n",a);
             continue;
        }
        if(a==1){
            printf("%lld\n",b);
            continue;
        }
        if(b-a==1){
            printf("%lld\n",1ll*a*b);
            continue ;
        }
        long long p=b-a;
        if(p<a){
            long long cnt=p;
            printf("%lld\n",1ll*a*(b/p));
            continue;
        }
        for(int i=a;i<=p;i++){
                if(p%i==0){
                    if(i>=a) {
                        num=i-a,printf("%lld\n",b+num);
                        break;
                    }
                }
        }
    }
    return 0;
}
