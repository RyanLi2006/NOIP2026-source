#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int gcd(int a,int b){
    if(a>b)
        swap(a,b);
    int c=0;
    while(b>0){
        c=a%b;
        a=b;
        b=c;
    }
    return a;
}
long long f(int x){
    int ax=a+x,bx=b+x;
    long long ans=ax/gcd(ax,bx)*bx;
    return ans;
}
int fzs(int c,int b){
    int i,ans=0,sum=0x3f3f3f3f3f3f3f3f;
    for(i=2;i<=sqrt(c);i++){
        if(c%i==0){
            int x=i-b%i;
            int fx=f(x);
            if(fx<sum){
                sum=fx;
                ans=i;
            }
            int num=c/i;
            x=num-b%num;
            fx=f(x);
            if(fx<sum){
                sum=fx;
                ans=num;
            }
        }
    }
    if(f(c-b%c)<sum)
        ans=c;
    return ans;
}
int work(int a,int b){
    int c=a-b;
    if(c==1)
        return 0;
    int mod=fzs(c,b);
    return mod-b%mod;
}
signed main(){

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,T;
    scanf("%lld%lld",&C,&T);
    while(T--){
        scanf("%lld%lld",&a,&b);
        if(a<b)
            swap(a,b);
        if(b==1||a==b){
            printf("%lld\n",a);
            continue;
        }
        int g=gcd(a,b);
        int x=work(a/g,b/g);
        int ans=f(x);
        printf("%lld\n",ans);
    }


    return 0;
}