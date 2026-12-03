#include<bits/stdc++.h>
using namespace std;
int c,T,n,q,x[500005],y;
long long a[500005],b,rt,qzl[500005],qzr[500005];//没招了,O(Tnq)
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&q);
        memset(qzl,0,sizeof(qzl));
        memset(qzr,0,sizeof(qzr));
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++)scanf("%d",&x[i]);
//        for(int i=1;i<=n;i++)qzr[i]=qzr[i-1]+a[n-i+1],qzl[i]=qzl[i-1]+a[i];
        x[n+1]=1e9+1; x[0]=-1e9-1;
        while(q--){
            scanf("%lld%d%lld",&b,&y,&rt);
            int l=upper_bound(x+1,x+n+1,y)-x-1,r=upper_bound(x+1,x+n+1,y)-x;
            rt-=x[r]-y; 
            long long sum=b,lst=y;
            while(1){
//                cout<<l<<"l:r"<<r<<endl;
//                cout<<a[l]<<"alar"<<a[r]<<endl;
//                cout<<x[l]<<"xlxr"<<x[r]<<endl;
                long long tt=0,lstl=l,lstr=r;
                while(rt-tt>=0&&sum>=a[r]&&r<=n){
                    sum+=a[r],lst=x[r];
                    r++; 
                    tt+=(x[r]-lst);
                }
                if(r>n)break;
                if(rt-tt<=0)break;
                rt-=tt;
                if(rt-(x[r]-x[l])<0)break;
                rt-=(x[r]-x[l]);
//                cout<<rt<<" ";
                tt=0; lst=x[l];
                while(rt-tt>=0&&sum>=a[l]&&l>=1){
                    sum+=a[l],lst=x[l];
                    l--; 
                    tt+=(lst-x[l]);
                }
                if(l<1)break;
                if(rt-tt<=0)break;
                rt-=tt;
                if(rt-(x[r]-x[l])<0)break;
                rt-=(x[r]-x[l]);
//                cout<<rt<<"rt ";
                lst=x[r];
                if(lstl==l&&lstr==r)break;
            }
            printf("%lld ",sum);
        }
        printf("\n");
    }
    return 0;
}