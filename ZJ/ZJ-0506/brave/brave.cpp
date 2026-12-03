#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q,vis[1<<20],pos[1<<20],sum_att[1<<20],min_att_r[1<<20][20],min_att_l[1<<20][20];
        memset(vis,0,sizeof(vis)),memset(pos,0,sizeof(pos)),memset(min_att_r,0,sizeof(min_att_r)),memset(min_att_l,0,sizeof(min_att_l));
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            scanf("%lld",&min_att_r[i][0]);
            min_att_l[i][0]=min_att_r[i][0];
            sum_att[i]=sum_att[i-1]+min_att_r[i][0];
        }
        sum_att[n+1]=sum_att[n];
        for(int i=1;i<=n;i++){
            scanf("%lld",&pos[i]);
        }
        pos[0]=pos[1],pos[n+1]=pos[n];
        for(int i=1;i<=n;i++){
            for(int j=1;j<20;j++){
                min_att_r[i][j]=min_att_r[min(i+(1ll<<(j-1)),n+1)][j-1]-min_att_r[i][j-1];
            }
        }
        for(int i=n;i>=1;i--){
            for(int j=1;j<20;j++){
                min_att_l[i][j]=min_att_l[max(i-(1ll<<(j-1)),0ll)][j-1]-min_att_l[i][j-1];
            }
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<20;j++){
                min_att_r[i][j]=max(min_att_r[i][j],min_att_r[i][j-1]);
            }
        }
        for(int i=n;i>=1;i--){
            for(int j=1;j<20;j++){
                min_att_l[i][j]=max(min_att_l[i][j],min_att_l[i][j-1]);
            }
        }
        while(q--){
            int b,y,r,lb,rb,dir=1;
            scanf("%lld%lld%lld",&b,&y,&r);
            int st=lower_bound(pos+1,pos+n+1,y)-pos;
            r-=pos[st]-y,y=pos[st],lb=st-1,rb=st;
            while(st<=n&&r>=0&&st>0){
                if(b<min_att_r[st][0]){
                    if(vis[st]==-1){
                        st=0;
                        break;
                    }else{
                        vis[st]=-1;
                    }
                    if(dir==1){
                        dir=0,r-=pos[st]-pos[lb],st=lb;
                    }else{
                        dir=1,r-=pos[rb]-pos[st],st=rb;
                    }
                }
                for(int i=19;i>=0;i--){
                    if(dir==1){
                        if(r>=pos[min(st+(1ll<<i)-1,n+1)]-pos[st]&&b>=min_att_r[st][i]){
                            vis[st]=min(st+(1ll<<i),n+1),b+=sum_att[vis[st]-1]-sum_att[st-1],r-=max(pos[vis[st]]-pos[st],-pos[vis[st]]+pos[st]),st=vis[st],rb=max(st,rb);
                        }
                    }else{
                        if(r>=pos[st]-pos[max(st-(1ll<<i)+1,0ll)]&&b>=min_att_l[st][i]){
                            vis[st]=max(st-(1ll<<i),0ll),b+=sum_att[st]-sum_att[vis[st]],r-=max(pos[st]-pos[vis[st]],-pos[st]+pos[vis[st]]),st=vis[st],lb=min(st,lb);
                        }
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
