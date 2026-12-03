#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b;
long long gcd(long long a,long long b){
    while(a%b!=0){
        long long t=a%b;
        a=b;
        b=t;
    }
    return b;
}
long long asd(long long nm,long long n,long long m){
    long long t=n*m/gcd(n,m);
    if(nm>t){
        return t;
    }else{
        return nm;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%lld%lld",&a,&b);
        if(a<b) swap(a,b);
        long long c=gcd(a,b);
        if(a-b==1){
            printf("%lld\n",a*b);
            continue;
        }
        if(a%b==0){
            printf("%lld\n",a);
            continue;
        }
        long long ans=a*b/gcd(a,b);
        for(long long i=0;i<=a-b;i++){
            ans=asd(ans,a+i,b+i);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
