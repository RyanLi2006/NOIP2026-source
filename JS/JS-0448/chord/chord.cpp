#include<bits/stdc++.h>
using namespace std;
unsigned long long a,b,t,c,n,cha,x;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%llu%llu",&c,&t);

    while(t--){
        scanf("%llu%llu",&a,&b);
        if(a<b) swap(a,b);
        if(a%b==0){
            printf("%llu\n",a);
            continue;
        }
        cha=a-b;
        x=0;
        if(cha>=b){
            for(int i=1;i<=cha;i++){
                if((cha/i)<b) break;
                if(!(cha%i)){
                    x=cha/i-b;
                }
            }
        }else{
            x=(b/cha+1)*cha-b;
        }
        printf("%llu\n",min((a+x)/__gcd(a+x,b+x)*(b+x),a/__gcd(a,b)*b));
    }
    return 0;
}

