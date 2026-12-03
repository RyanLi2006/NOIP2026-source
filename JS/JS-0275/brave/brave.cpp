#include<bits/stdc++.h>
using namespace std;
int C,T;
long long a[500005],x[500005];
bool vis[500005];
int dir;
int n,q;
int search1(int xi){
    int l=0,r=n+1;
    while(l+1<r){
        int mid=(r+l)/2;
       // cout<<x[mid]<<' '<<xi<<' '<<vis[mid]<<endl;
        if(x[mid]<=xi||vis[mid])l=mid;
        else r=mid;
    }
    return r;
}
int search0(int xi){
    int l=0,r=n+1;
    while(l+1<r){
        int mid=(r+l)/2;
       // cout<<x[mid]<<' '<<xi<<' '<<vis[mid]<<endl;
        if(x[mid]>=xi||vis[mid])r=mid;
        else l=mid;
    }
    return l;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        while(q--){
            dir=1;//  1:right   0:left
            for(int i=1;i<=n;i++)vis[i]=false;

            long long bj,rj;
            int yj;
            int cnt=0;
            scanf("%lld%d%lld",&bj,&yj,&rj);
            while(rj>0){
                if(dir==1){
                    int tx=search1(yj);
                    if(tx==n+1)break;
                    rj=rj-(x[tx]-yj);
                    yj=x[tx];
                    if(rj<0)break;
                  //  cout<<1<<' '<<bj<<' '<<a[tx]<<' '<<x[tx]<<endl;
                    if(bj>=a[tx]){
                        bj=bj+a[tx];
                        vis[tx]=true;
                        cnt=0;
                    }
                    else{
                        dir=0;
                        cnt++;
                    }
                }
                else{
                    int tx=search0(yj);
                    if(tx==0)break;
                    rj=rj-(yj-x[tx]);
                    yj=x[tx];
                    if(rj<0)break;
                  //  cout<<0<<' '<<bj<<' '<<a[tx]<<' '<<x[tx]<<endl;
                    if(bj>=a[tx]){
                        bj=bj+a[tx];
                        vis[tx]=true;
                        cnt=0;
                    }
                    else{
                        dir=1;
                        cnt++;
                    }
                }
                if(cnt==2)break;
            }
            printf("%lld ",bj);
           // cout<<endl;
        }
        printf("\n");
    }
    return 0;
}
