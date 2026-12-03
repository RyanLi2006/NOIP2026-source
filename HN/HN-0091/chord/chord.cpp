#include<bits/stdc++.h>
using namespace std;
#define int long long


inline int read(){
    int a=1,b=0;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') a=-a;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        b=(b<<1)+(b<<3)+(ch^48);
        ch=getchar();
    }
    return a*b;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),T=read();
    while(T--){
        int a=read(),b=read();
        if(a>b) swap(a,b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        int cha=b-a;
        if(cha>=a){
            int ans=0;
            for(int i=a;i<=sqrt(cha);i++){
                if(cha%i==0){
                    if(i>=a) ans=b+i-a;
                    break;
                }
            }
            for(int i=sqrt(cha);i>=2;i--){
                if(ans) break;
                if(cha%i==0&&cha/i>=a) ans=cha/i-a+b;
            }
            if(!ans) ans=cha*2;
            printf("%lld\n",ans);
            continue;
        }
        if(a%cha==0){
            printf("%lld\n",a/(__gcd(a,b))*b);
            continue;
        }
        int x=a-(a%cha)+cha;
        int y=x+cha;
        printf("%lld\n",x/(__gcd(x,y))*y);
    }
    return 0;
}