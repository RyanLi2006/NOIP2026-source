#include<bits/stdc++.h>
using namespace std;
const long long inf=0x3f3f3f3f3f3f3f3f;
long long c,t,a,b,res,tmp,ans;
long long read(){
    long long x=0;char ac=getchar();
    while(ac<'0' || ac>'9') ac=getchar();
    while(ac>='0' && ac<='9') x=x*10+ac-'0',ac=getchar();
    return x;
}
void work(long long x){
    long long k=a/x;
    if(k*x<a) k++;
    // printf("%lld %lld\n",k*x,a);
    long long add=k*x-a;
    ans=min(ans,(a+add)*(b+add)/x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    // printf("test\n");
    c=read(),t=read();
    // printf("test %lld\n",t);
    while(t--){
        a=read(),b=read();
        // printf("test %lld %lld\n",a,b);
        if(a==b) printf("%lld\n",a);
        else{
            if(a>b) swap(a,b);
            res=b-a,tmp=sqrt(b-a),ans=inf;
            // printf("test res tmp : %lld %lld\n",res,tmp);
            for(long long i=1;i<=tmp;i++)
                if(!(res%i)) work(i),work(res/i);
            printf("%lld\n",ans);
        }
    }
    return 0;
}