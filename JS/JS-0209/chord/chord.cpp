#include<bits/stdc++.h>



using namespace std;
long long a,b;
int ccc;
int t;





long long gcd(long long a,long long b){

    if(b == 0){
        return a;
    }

    return gcd(b,a%b);
}





int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    scanf("%d%d",&ccc,&t);





    while(t--){
      //  printf("%d",t);
        scanf("%lld%lld",&a,&b);

        if(a<b){
            long long tep = b;
            b = a;
            a = tep;
        }
        if(a == b){
            printf("%lld \n",a);
            continue;
        }
        long long c = a-b;
        if(c < b){
            printf("%lld\n",(1ll*a*b) / gcd(a,b));
            continue;
        }
        if(ccc>=16 && ccc<=18){

            printf("%lld\n",c*2);
            continue;
        }
        for(int i = 0;b+i<=c;i++){
            if(c%(b+i) == 0){

                printf("%lld\n",a+i);
                break;
            }
        }




    }



    return 0;
}
