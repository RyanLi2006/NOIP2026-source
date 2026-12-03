#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b,g;
long long a1,b1,g1;
long long bei,jiacheng;
long long gcd(long long a,long long b){
    if(a%b==0) return b;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    for(long long tt=1;tt<=t;tt++){
        scanf("%lld%lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(a<b) swap(a,b);
        if(a-b==1){
            printf("%lld\n",a*b);
            continue;
        }
        jiacheng=1;
        for(;;){
            g=gcd(a,b);
            a/=g;
            b/=g;
            //printf("%lld %lld\n",a,b);
            jiacheng*=g;
            if(a-b==1||b==1) break;
            a++;
            b++;
            //printf("%lld %lld\n",a,b);
        }
        printf("%lld\n",a*b*jiacheng);
        /*
        a1=a;
        b1=b;
        bei=a/g*b;
        for(;b1<bei;){
            a1+=g;
            b1+=g;
            g1=gcd(a1,b1);
            if(bei>a1/g1*b1) bei=a1/g1*b1;
        }
        printf("%lld\n",bei);
        */
    }
    return 0;
}
