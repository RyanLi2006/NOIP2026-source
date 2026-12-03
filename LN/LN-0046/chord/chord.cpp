#include<bits/stdc++.h>
namespace fzx{
    int gcd(int x,int y){
        int res=0;
        for(int i=1;i<=std::sqrt(x)+1;i++)
            if(x%i==0){
                if(y%i==0)res=std::max(res,i);
                if(y%(x/i)==0)res=std::max(res,x/i);
            }
        return res;
    }
    void main(){
        int a,b,delta;
        scanf("%d%d",&a,&b);
        if(a>b)std::swap(a,b);
        delta=b-a;
        if(b%a==0)printf("%d\n",b);
        else if(delta<=a){
            long long A=std::ceil((double)a/delta)*delta;
            long long B=A+delta;
            printf("%lld\n",1ll*A*B/gcd(A,B));
        }
        else{
            long long res=1e18;
            for(int i=1;i<=std::sqrt(delta)+1;i++)
                if(delta%i==0){
                    int x=i,y=delta/i;
                    if(1ll*a*x<=delta)res=std::min(res,1ll*delta*(x+1)/x);
                    if(1ll*a*y<=delta)res=std::min(res,1ll*delta*(y+1)/y);
                }
            printf("%lld\n",res);
        }
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)fzx::main();
    return 0;
}