#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N],y,p2[20]={1};
long long r,sua[N],b;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int i=1;i<20;i++)p2[i]=p2[i-1]*2;
    int c,T;cin>>c>>T;x[0]=-2e9;
    while(T--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)scanf("%d",a+i),sua[i]=a[i]+sua[i-1];
        for(int i=1;i<=n;i++)scanf("%d",x+i);x[n+1]=2e9;
        while(q--){
            scanf("%lld%d%lld",&b,&y,&r);
            int st=lower_bound(x+1,x+n+1,y)-x-1,rt=st+1,lf=st;
            bool f=1;
            r-=x[st+1]-y;
            while(r>=0&&f){f=0;
                while(a[rt]<=b&&rt!=n+1&&r>=0){
                    for(int i=19;i>=0;i--){
                        if(rt+p2[i]>n+1)continue;
                        if(b<sua[p2[i]+rt-1]-sua[rt-1])continue;
                        if(x[p2[i]+rt-1]-x[rt]>r)continue;
                        r-=x[p2[i]+rt]-x[rt];
                        b+=sua[p2[i]+rt-1]-sua[rt-1];
                        rt+=p2[i];
                        f=1;
                    }
                }if(rt==n+1)break;
                r-=x[rt]-x[lf];
                if(r<0)break;
                while(lf!=0&&r>=0){
                    if(a[lf]>b)break;
                    for(int i=19;i>=0;i--){
                        if(lf-p2[i]<0)continue;
                        if(b<sua[lf]-sua[lf-p2[i]])continue;
                        if(x[lf]-x[lf-p2[i]+1]>r)continue;
                        r-=x[lf]-x[lf-p2[i]];
                        b+=sua[lf]-sua[lf-p2[i]];
                        lf-=p2[i];
                        f=1;
                    }
                }if(rt==0)break;
                r-=x[rt]-x[lf];
                if(r<0)break;
            }printf("%lld ",b);
        }putchar('\n');
    }return 0;
}//2.521s...
