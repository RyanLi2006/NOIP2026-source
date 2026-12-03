#include<bits/stdc++.h>
using namespace std;
int c,t;
long long ans=0;
long long gcd(long long x,long long y){
    if(y==0)return x;
    return gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        int x,y;
        scanf("%d%d",&x,&y);
        if(x>y)swap(x,y);
        if(x==y){
            printf("%d\n",x);
            continue;
        }
        long long tmp1=x,tmp2=y;
        long long ans=tmp1*tmp2/gcd(tmp1,tmp2);
        long long k=y-x;
        for(int i=1;i<=sqrt(k);i++){
            if(k%i==0){
                //i,k/i
                long long t1,t2;
                if(i>=x){
                    t1=i;
                    t2=k+i;
                    ans=min(ans,t1*t2/gcd(t1,t2));
                }
                if(k/i>=x){
                    t1=k/i;
                    t2=t1+k;
                    ans=min(ans,t1*t2/gcd(t1,t2));
                }
            }
        }
        long long o=x/k;
        if(x%k!=0)o++;
        ans=min(ans,1ll*o*(o+1)*k);
        printf("%lld\n",ans);
    }
    return 0;
}
