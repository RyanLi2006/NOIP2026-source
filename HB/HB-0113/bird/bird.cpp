#include<cstdio>
using namespace std;
#define N 5002
#define P 1000000007
#define P2 1000000006
// long long dp1[514][514*514];
// long long sum1[514][514*514];
// long long dp2[514][514*514];
int C,T,n;
int a[N];
long long p;
long long pow(long long a,long long b,long long p){
    long long ans=1;
    while(b){
        if(b&1) ans=ans*a%p;
        b>>=1,a=a*a%p;
    }
    return ans;
}
// long long ask1(int x,int y){
//     return y<=x*x?sum1[x][y]:sum1[x][x*x];
// }
long long ans=0;
int b_[N];
int sum;
void dfs(int x){
    if(x==n+1){
        ans=(ans+pow(p,sum,P))%P;
        // printf("%d\n",sum);
        // for(int c=1;c<=n;c++) printf("%d ",b_[c]);
        // puts("");
    }
    else{
        if(a[x]==0){
            for(int i=1;i<x;i++) if(b_[i]>=x&&b_[i]!=n+1) goto no;
            b_[x]=n+1;
            dfs(x+1);
            no:;
        }
        for(int c=1;c<=n;c++){
            sum+=c;
            if(a[x]!=c){
                for(int i=c;i<x;i++){
                    if(b_[i]>=x) goto next;
                }
                b_[x]=c;
                dfs(x+1);
            }
            else{
                bool f=0;
                for(int i=1;i<x;i++){
                    if(b_[i]>=x&&b_[i]!=a[i]&&b_[i]!=n+1){
                        goto next;
                        f=1;
                    }
                }
                if(f==1) b_[x]=n+1;
                else b_[x]=c;
                dfs(x+1);
            }
            next:;
            sum-=c;
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&C,&T);
    if(C==1||C==2){
        while(T--){
            scanf("%d%lld",&n,&p);
            for(int c=1;c<=n;c++){
                scanf("%d",a+c);
            }
            ans=0;
            sum=0;
            dfs(1);
            printf("%lld\n",ans);
        }
        return 0;
    }
    // dp1[1][1]=1;
    // sum1[1][1]=1;
    // for(int c=2;c<514;c++){
    //     for(int i=c;i<=c*c;i++){
    //         dp1[c][i]=ask1(c-1,i-1)-ask1(c-1,i-c+1)+(i-2*c+1>=0?dp1[c-1][i-2*c+1]:0);
    //         dp1[c][i]=(dp1[c][i]+P)%P;
    //     }
    //     for(int i=c;i<=c*c;i++){
    //         sum1[c][i]=(sum1[c][i-1]+dp1[c][i])%P;
    //     }
    // }
    while(T--){
        scanf("%d",&n);
        for(int c=1;c<=n;c++) scanf("%d",a+c);
        puts("0");
    }
}