#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long a[500500];
long long x[500500];
long long b;
long long y;
long long r;

long long TimeUse;
int Opt,L,R,fail;
long long ans;

bool CheckTime(long long LastTime,long long NowTime){
    return LastTime<NowTime;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    for(int Toksa=1;Toksa<=t;Toksa++){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        for(int queee=1;queee<=q;queee++){
            scanf("%lld%lld%lld",&b,&y,&r);
            TimeUse=0LL;
            Opt=1;
            ans=b;
            L=0,R=n+1;
            fail=0;
            while (L+1<R){
                int M=(L+R)>>1;
                if(x[M]>y) R=M;
                else L=M;
            }
            if(R==n+1){
                printf("%lld",ans);
                if(queee==q){
                    printf("\n");
                }else{
                    printf(" ");
                }
                continue;
            }
            TimeUse+=x[R]-y;
            y=x[R];
            if(CheckTime(r,TimeUse)){
                printf("%lld",ans);
                if(queee==q){
                    printf("\n");
                }else{
                    printf(" ");
                }
                continue;
            }
            while(fail<2&&(!CheckTime(r,TimeUse))){
                if(Opt==1){//R
                    if(ans>=a[R]){
                        fail=0;
                        ans+=a[R];
                        R++;
                        if(R>n)break;
                        TimeUse+=x[R]-y;
                        y=x[R];
                    }else{
                        fail++;
                        Opt=-1;
                        if(L<1)break;
                        TimeUse+=y-x[L];
                        y=x[L];
                    }
                }else{//L
                    if(ans>=a[L]){
                        fail=0;
                        ans+=a[L];
                        L--;
                        if(L<1)break;
                        TimeUse+=y-x[L];
                        y=x[L];
                    }else{
                        fail++;
                        Opt=1;
                        if(R>n)break;
                        TimeUse+=x[R]-y;
                        y=x[R];
                    }
                }
            //printf("%d %lld %lld\n",L,r,TimeUse);
            }
            printf("%lld",ans);
            if(queee==q){
                printf("\n");
            }else{
                printf(" ");
            }
        }
    }
    return 0;
}
/*
tai4hao3le0shi4ban4mo2ni3wo3men0you3jiu4le0
O(nlogn)
*/
