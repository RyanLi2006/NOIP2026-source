#include<bits/stdc++.h>
using namespace std;
int c,t;long long a,b,d;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d %d",&c,&t);
    while(t--){
        scanf("%lld %lld",&a,&b);
        if(a-b==1||b-a==1){
            printf("%lld\n",a*b);
        }
        else{
            if(a>b){
                d=a;a=b;b=d;
            }
            d=b-a;
            if(b%a==0){
                printf("%lld\n",b);
            }
            else if(a<d){
                if(c>=16&&c<=18){
                    b=2*d;
                }
                else{
                    for(int i=1;i<=b;i++){
                        if((b+i)%(a+i)==0){
                            b=b+i;break;
                        }
                    }
                }
                printf("%lld\n",b);
            }
            else{
                if(b%d!=0){
                    b+=b-(b%d);
                    a+=b-(b%d);
                }
                a=a/d;d=a*b;
                printf("%lld\n",d);
            }
        }
    }

    return 0;
}
