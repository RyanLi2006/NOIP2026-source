#include<bits/stdc++.h>
using namespace std;
inline long long read(){
    long long f=1,x=0;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+(c-'0');
        c=getchar();
    }
    return x*f;
}
int gcd(int a,int b){
    return b?gcd(b,a%b):a;
}
int lcm(int a,int b){
    return a*b/gcd(a,b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),t=read();
        while(t--){
            long long a=read(),b=read(),x,y;
            x=min(a,b);
            y=max(a,b);
            long long c=y/x;
            if(c==1&&a!=b) printf("%lld\n",x*y);
            else if(y%x==0) printf("%lld\n",y);
            else if(y-x==1) printf("%lld\n",x*y);
            else{
                long long f=1000000001,k=0;
                for(long long i=c;i>=2;i--){
                    if((y-i*x)%(i-1)==0){
                        f=(y-i*x)/(i-1);
                        break;
                    }
                }
                printf("%lld\n",y+f);
            }
        }
    return 0;
}
