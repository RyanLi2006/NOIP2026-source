#include<bits/stdc++.h>
using namespace std;
const long long N=25,C=1000000007;
long long c,t;
long long n,p;
long long a[N],b[N];
long long tim;
long long ans[100005][N];
long long an;
void dfs(long long x,long long ma,long long mav,long long he){
    if(x>n){
        an=(an+(long long)pow(p,he))%C;

        //printf("!!!!%lld\n",he);
        //for(int i=1;i<=n;i++){
        //    printf("%lld ",b[i]);
        //}
        //printf("\n");

        return;
    }
    if(a[x]>=mav+1){
        b[x]=a[x];
        dfs(x+1,ma,mav,he+b[x]);
    }
    long long maaaa=max(mav+1,(long long)1);
    for(long long i=maaaa;i<=n;i++){
        if(i==a[x]) continue;
        b[x]=i;
        if(i>=ma){
            dfs(x+1,i,x,he+b[x]);
            //if(x==1) printf("????%lld\n",i);
        }
        else{
            dfs(x+1,ma,mav,he+b[x]);
            //if(x==1) printf("....%lld\n",i);
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    for(long long tt=1;tt<=t;tt++){
        scanf("%lld%lld",&n,&p);
        for(long long i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        an=0;
        dfs(1,-2,-2,0);
        printf("%lld\n",an);
    }
    return 0;
}

