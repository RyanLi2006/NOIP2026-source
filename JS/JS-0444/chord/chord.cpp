#include<bits/stdc++.h>
using namespace std;
#define ll long long 

inline int read(){
    int a=0,s=1;
    char d=getchar_unlocked();
    while(!isdigit(d)){
        if(d=='-') s=-1;
        d=getchar_unlocked();
    }
    while(isdigit(d)){
        a=(a<<1)+(a<<3)+d-48;
        d=getchar_unlocked();
    }
    return a*s;
}

int ksm(int a,int s,int mod){
    int base=a,d=s,ans=1;
    while(d){
        if(d&1) ans=ans*base%mod;
        d=d>>1;
        base=base*base%mod;
    }
    return ans;
}

int gcd(int s,int a){
    int q=a,w=s,e=q%w;
    while(e){
        q=w;w=e;e=q%w;
    }
    return w;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),T=read(),a,b,s,d,f,g,h;
    ll ans;
    while(T--){
        a=read(),b=read();
        if(a>b) swap(a,b);//a<b
        s=b-a;
        if(b%a==0) {
            printf("%d\n",b);
            continue;
        }else if(s==1){
            ans=1ll*a*b;
            // printf("a=%d b=%d 11111===%lld",a,b,1ll*a*b);
        }
        else{
            d=gcd(a,b);
            // printf("d=%d\n",d);
            if(s==d) ans=1ll*a/d*b;//a%s=b%s=0
            else{
                if(a<s){
                    f=s;g=gcd(a,s);
                    h=sqrt(s);
                    for(int i=a+g;i<=a+max(h,a);i+=g){
                        // if(gcd(s,b)==1) break;
                        if(s%i==0){f=i;break;}
                    }
                    g=f-a;b=b+g;a=f;
                    d=gcd(a,b);
                    ans=a/d*b;
                }else{//a>s
                    f=a/s+1;
                    g=s*f-a;
                    a=s*f;
                    b=b+g;
                    d=gcd(a,b);
                // printf("jimi %d %d %d\n",a,b,d);
                    ans=1ll*a/d*b;
                }
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
/*
IN
0 2
6 15
398999 1198999
 
OUT
18
1200000

liang ge yin de he xian
shen zhi bu ru fen se nai loooong
ren jia qi ma hui ge C he xian()
*/