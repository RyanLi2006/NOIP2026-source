#include<bits/stdc++.h>
using namespace std;
int C,T;
int a,b,m,sum[50],id[50];
long long ans;
long long c,mul;
void dfs(int x,long long y){
    if(x>m){
        long long k=y-a%y;
        long long pt=__gcd(a+k,b+k);
        if(k==y) return ;
        ans=min(ans,(k+a)*1ll*(k+b)/pt);
        return ;
    }
    long long cc=1;
    for(int i=0;i<=sum[x];i++){
        dfs(x+1,cc*y);
        if(i!=sum[x])cc*=id[x];
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
        scanf("%d%d",&a,&b);
        if(a>b) swap(a,b);
        c=abs(a-b),mul=__gcd(a,b);
        ans=a*1ll*b/mul;
        m=0;
        for(long long i=2;i*i<=c;i++){
            if(c%i==0){
                m++;
                id[m]=i;
                sum[m]=0;
                while(c%i==0){
                    c/=i;
                    sum[m]++;
                }
            }
        }
        if(c!=1){
            m++;
            sum[m]=1;
            id[m]=c;
        }
        if(m==0||a==b){
            printf("%lld\n",ans);
            continue;
        }
        dfs(1,1);
        printf("%lld\n",ans);
    }
    return 0;
}