#include<bits/stdc++.h>
using namespace std;
long long bh,T;
long long a,b;
long long check(long long x,long long y){
    if (y==0)
        return x;
    check(y,x%y);
}
bool work1(long long x){
    if (x<=3)
        return true;
    for (long long i=2;i*i<=x;++i)
        if (x%i==0)
            return false;
    return true;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&bh,&T);
    while (T--){
        scanf("%lld%lld",&a,&b);
        long long c;
        long long ans;
        c=abs(a-b);
        int d=check(a,b);
        if (d!=1 || a==1 || b==1){
            ans=a*b/d;
            printf("%lld\n",ans);
        }
        else{
            if (c<min(a,b)){
                if (c==1)
                    printf("%lld\n",a*b);
                else{
                    long long cnt=c;
                    long long t=2;
                    while (cnt<=min(a,b)){
                        cnt/=(t-1);
                        cnt*=t;
                        t++;
                    }
                    long long m=cnt,n=max(a,b)+cnt-min(a,b);
                    d=check(m,n);
                    printf("%lld\n",m*n/d);
                }
            }
            else{
                if (work1(c))
                    printf("%lld\n",c*2);
                else{
                    long long ma=1;
                    bool flag=false;
                    while (!flag){
                        if (c%ma==0 && (c/ma)>=min(a,b))
                            ma++;
                        else
                            flag=true;
                    }
                    ma--;
                    c/=ma;
                    c=c-min(a,b);
                    printf("%lld\n",max(a,b)+c);
                }
            }
        }
    }
    return 0;
}
