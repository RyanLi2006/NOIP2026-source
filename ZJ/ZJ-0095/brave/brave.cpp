#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+5,K=20;
const ll inf=1e16;
ll pre[N];
ll tr[N][K],tl[N][K];
ll a[N],x[N];
void work(int tt){
//    printf("%lld\n",tt);
//    if()
//    printf("haha");
    ll n,T;
    scanf("%lld%lld",&n,&T);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        pre[i]=pre[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        scanf("%lld",&x[i]);
        tr[i][0]=a[i]-pre[i-1];
        tl[i][0]=a[i]+pre[i];
    }
//    return ;
//    if(tt=97){
//        printf("%lld %lld\n",n,T);
//        for(int i=1;i<=n;i++){
//            printf("%d ",a[i]);
//        }printf("\n");
//        for(int i=1;i<=n;i++){
//            printf("%d ",x[i]);
//        }printf("\n");
//    }
//    return;
//
    x[0]=-inf;
    x[0]=inf;
    a[0]=inf;
    a[n+1]=inf;
//    n++;
    for(int j=1;j<K;j++){
        for(int i=1;(i+(1<<j)-1)<=n;i++){
            tr[i][j]=max(tr[i][j-1],tr[i+(1<<(j-1))][j-1]);
        }
        for(int i=(1<<(j));i<=n;i++){
            tl[i][j]=max(tl[i][j-1],tl[i-(1<<(j-1))][j-1]);
        }
    }
    for(;T;T--){
        ll b,y,r;
        scanf("%lld%lld%lld",&b,&y,&r);
//        if(tt==97){
//            printf("%lld %lld %lld\n",b,y,r);
//        }
        ll ul=lower_bound(x+1,x+n+1,y)-x;
//        printf("%lld\n",ul);
        if(x[n]<y){
            printf("%lld ",b);
            continue;
        }
        ll ur=0,nt=0;
        bool op=1;
        if((x[ul]-y)>r){
            printf("%lld ",b);
            continue;
        }
        if(a[ul]<=b){
            ur=ul;
            op=1;
            nt+=(x[ul]-y);
        }else if(a[ul-1]<=b){
//            printf("hjaha");
            if((x[ul]-y+x[ul]-y+y-x[ul-1])<=r){
//                printf("haha");
                nt+=(x[ul]-y+x[ul]-y+y-x[ul-1]);
                ul--;
                ur=ul;
                op=0;
            }else{
                printf("%lld ",b);
                continue;
            }
        }else{
            printf("%lld ",b);
            continue;
        }
//        printf("%lld %lld\n",ul,ur);
//        printf("%lld\n",tr[4][1]);
//        printf("%lld\n",nt);
        while(nt<r){
//            printf("haha");
            bool fr=1,fl=1;
            if(tr[ur+1][0]>b-pre[ul-1]){
                fr=0;
            }
            if(tl[ul-1][0]>b+pre[ur]){
                fl=0;
            }
            if(!fl && !fr) break;
//            printf("haha");
            if(op==1){//tor
                for(int j=K-1;j>=1;){
//                    if(j==0){
//                        printf("%d %d %d\n",(ur+(1<<j)-1)<=n,tr[ur][j]<=(b-pre[ul-1]),(nt+x[ur+(1<<j)-1]-x[ur])<=r);
//                    }
                    if((ur+(1<<j)-1)<=n  && tr[ur][j]<=(b-pre[ul-1]) && (nt+x[ur+(1<<j)-1]-x[ur])<=r){
//                        printf()
                        nt+=x[ur+(1<<j)-1]-x[ur];
                        ur+=(1<<j)-1;
                    }else{
                        j--;
                    }
                }
                if(ur>=n){
                    break;
                }
                nt+=x[ur+1]-x[ul]+x[ur+1]-x[ur];
                op^=1;

            }else{
                for(int j=K-1;j>=1;){
                    if((ul-(1<<j)+1)>=1 && (tl[ul][j]<=(b+pre[ur])) && (nt+x[ul]-x[ul-(1<<j)+1])<=r){
                        nt+=x[ul]-x[ul-(1<<j)+1];
                        ul=ul-(1<<j)+1;
                    }else{
                        j--;
                    }
                }
                if(ul<=1) break;
                nt+=x[ul]-x[ul-1]+x[ur]-x[ul-1];
                op^=1;
            }

        }
        printf("%lld ",b+pre[ur]-pre[ul-1]);
//        if()
//        printf("%lld %lld\n",ul,ur);
    }
    printf("\n");
}
int main(){
//    system("diff -w brave.out brave10.ans");
    freopen("brave.in","r",stdin);
//    printf("Haha");
    freopen("brave.out","w",stdout);
    int T,tid;
    scanf("%d%d",&tid,&T);
//    T=100;
    for(int i=1;i<=T;i++){
//        printf("T=%d\n",i);
        work(i);
//        printf("T=%d\n",T);
    }
//    for(;)

    return 0;
}
//11:55 2s
