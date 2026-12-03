#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long gcd(long long x,long long y){
    if(x==0) return y;
    return gcd(y%x,x);
}
long long ans(long long x,long long y){
    long long g=(x*y)/gcd(x,y);
    return g;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(a>b) swap(a,b);
        if(b%a==0){
            printf("%lld\n",b);
            continue;
        }
        long long d=b-a;
        if(d<=a){
            if(a%d) a=a+d-(a%d);
            printf("%lld\n",ans(a,a+d));
            continue;
        }
        long long cnt=a*b;
        for(long long i=1;i<=d/i;i++){
            if(d%i) continue;
            long long j=d/i;
            if(i>=a) cnt=min(cnt,ans(i,i+d));
            if(j>=a) cnt=min(cnt,ans(j,j+d));
        }
        printf("%lld\n",cnt);
    }
    return 0;
}
