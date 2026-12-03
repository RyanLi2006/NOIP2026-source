#include<iostream>
#include<algorithm>
#include<cstring>
#include<cstdio>
using namespace std;
typedef long long ll;
const int N=5e5;
int trash,t,n,q,dir,idp,ckm,cpb[N+5];ll A[N+5],X[N+5],a[N+5],x[N+5],b,y,r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&trash,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=0;i<n;i++)scanf("%lld",A+i);
        for(int i=0;i<n;i++)scanf("%lld",X+i);
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&r);dir=1;idp=-1;ckm=0;memset(cpb,0,sizeof cpb);
            for(int i=0;i<n;i++)a[i]=A[i],x[i]=X[i];
            for(int i=0;i<n;i++)if(x[i]>=y){r-=x[i]-y,y=x[i],idp=i;break;}
            while(true){
                if(idp<0||idp>=n||r<0||ckm==n)break;
                cpb[idp]++;
                if(a[idp]){
                    if(b>=a[idp])b+=a[idp],a[idp]=0,ckm++;
                    else dir=-dir;
                }idp+=dir,r-=abs(y-x[idp]),y=x[idp];
                if(cpb[idp]>=2&&a[idp]!=0)break;
            }printf("%lld ",b);
        }printf("\n");
    }return 0;
}
//My code is absolutely not as same as other's.
//My code is absolutely not as same as other's.
//My code is absolutely not as same as other's.
