#include<bits/stdc++.h>
using namespace std;
const int maxn=500005;
int C,T;
long long a[maxn],x[maxn],sum[maxn],dp[2005][2005],dp2[2][maxn],n,q,b,y,ti;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        if(15<=C && C<=19){
            memset(dp2,0,sizeof(dp2));
            scanf("%lld%lld%lld",&b,&y,&ti);
            long long lst=y;
            y=lower_bound(x+1,x+1+n,y)-x;
                for(int j=y;j<=n;j++){
                    if(dp2[0][j-1]+sum[j-1]-sum[y-1]<a[j]){
                        dp2[0][j]=a[j];
                    }else{
                        dp2[0][j]=dp2[0][j-1];
                    }
                    //cout<<dp[i][j]<<' ';
                }
                //cout<<endl;
                for(int j=y;j>=1;j--){
                    if(dp2[1][y+1-j-1]+sum[y]-sum[j]<a[j]){
                        dp2[1][y+1-j]=a[j];
                    }else{
                        dp2[1][y+1-j]=dp2[1][y+1-j-1];
                    }
                    //cout<<i<<','<<j<<' '<<dp[i][i-j]<<' ';
                }
                //cout<<endl<<endl;
            int ccccc=1;
            while(q--){
                if(!ccccc){
                    scanf("%lld%lld%lld",&b,&y,&ti);
                    lst=y;
                    y=lower_bound(x+1,x+1+n,y)-x;
                }
                else ccccc=0;

                if(y==n+1){
                    printf("%lld ",b);
                    continue;
                }
                //cout<<"    "<<y<<endl;
                long long r=y,l=y-1;
                while(ti){
                    bool bl1=0,bl2=0;
                    long long to=upper_bound(dp2[0]+r,dp2[0]+1+n,b)-dp2[0];//第一个没打过的位置
                    //cout<<l<<' '<<to<<endl;
                    //ccccc++;
                    if(x[to]>lst+ti || to>n){
                        long long wei=upper_bound(x+1,x+1+n,lst+ti)-x-1;
                        b+=(sum[min(n,wei)]-sum[r-1]);
                        break;
                    }
                    b+=(sum[to-1]-sum[r-1]);
                    //cout<<b<<endl;
                    ti-=(x[to]-lst);
                    if(r==to) bl1=1;
                    r=to,lst=x[to];


                    to=upper_bound(dp2[1]+1,dp2[1]+l+1,b)-dp2[1];//第一个没打过的位置
                    to=l-to+1;
                    //cout<<to<<' '<<r<<endl;
                    //ccccc++;
                    if(x[to]<lst-ti || to<1){
                        long long wei=lower_bound(x+1,x+1+n,lst-ti)-x;
                        b+=(sum[l]-sum[max(1ll,wei)-1]);
                        break;
                    }
                    b+=(sum[l]-sum[to]);
                    //cout<<b<<endl;
                    ti-=(lst-x[to]);
                    l=to,lst=x[to];
                    if(l==to) bl2=1;
                    if(bl1 && bl2) break;
                }
                printf("%lld ",b);
            }
            printf("\n");
            continue;
        }
            memset(dp,0,sizeof(dp));
            for(int i=0;i<=n+1;i++){
                for(int j=i+1;j<=n;j++){
                    if(dp[i][j-1]+sum[j-1]-sum[i]<a[j]){
                        dp[i][j]=a[j];
                    }else{
                        dp[i][j]=dp[i][j-1];
                    }
                    //cout<<dp[i][j]<<' ';
                }
                //cout<<endl;
                for(int j=i-1;j>=1;j--){
                    if(dp[i][i-j-1]+sum[i-1]-sum[j]<a[j]){
                        dp[i][i-j]=a[j];
                    }else{
                        dp[i][i-j]=dp[i][i-j-1];
                    }
                    //cout<<i<<','<<j<<' '<<dp[i][i-j]<<' ';
                }
                //cout<<endl<<endl;
            }
            int ccccc=0;
            while(q--){
                scanf("%lld%lld%lld",&b,&y,&ti);
                long long lst=y;
                y=lower_bound(x+1,x+1+n,y)-x;
                if(y==n+1){
                    printf("%lld ",b);
                    continue;
                }
                //cout<<"    "<<y<<endl;
                long long r=y,l=y-1;
                while(ti){
                    bool bl1=0,bl2=0;
                    long long to=upper_bound(dp[r-1]+r,dp[r-1]+1+n,b)-dp[r-1];//第一个没打过的位置
                    //cout<<l<<' '<<to<<endl;
                    //ccccc++;
                    if(x[to]>lst+ti || to>n){
                        long long wei=upper_bound(x+1,x+1+n,lst+ti)-x-1;
                        b+=(sum[min(n,wei)]-sum[r-1]);
                        break;
                    }
                    b+=(sum[to-1]-sum[r-1]);
                    //cout<<b<<endl;
                    ti-=(x[to]-lst);
                    if(r==to) bl1=1;
                    r=to,lst=x[to];


                    to=upper_bound(dp[l+1]+1,dp[l+1]+l+1,b)-dp[l+1];//第一个没打过的位置
                    to=l-to+1;
                    //cout<<to<<' '<<r<<endl;
                    //ccccc++;
                    if(x[to]<lst-ti || to<1){
                        long long wei=lower_bound(x+1,x+1+n,lst-ti)-x;
                        b+=(sum[l]-sum[max(1ll,wei)-1]);
                        break;
                    }
                    b+=(sum[l]-sum[to]);
                    //cout<<b<<endl;
                    ti-=(lst-x[to]);
                    l=to,lst=x[to];
                    if(l==to) bl2=1;
                    if(bl1 && bl2) break;
                }
                printf("%lld ",b);
            }
            printf("\n");
    }
    return 0;
}
