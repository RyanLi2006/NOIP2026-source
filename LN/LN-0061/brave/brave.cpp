#include<bits/stdc++.h>
using namespace std;
int c,T,n,q;int a[500005];int pos[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        memset(a,0,sizeof a);
        memset(pos,0,sizeof pos);
        scanf("%d%d",&n,&q);long long b,y,res;
        for(int i=1;i<=n;i++)scanf("%d",&a[i]);
        for(int i=1;i<=n;i++)scanf("%d",&pos[i]);
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&res);int dir=1;bool flag=1;
            int cur=n+1;
            for(int i=1;i<=n;i++)if(pos[i]>y){cur=i;break;}
            int l=cur-1,r=cur;res-=pos[cur]-y;
            while(cur<=n && cur>=1 && res>=0 && flag){
                if(a[cur]>b){
                    if(dir==1){
                        dir=-1;
                        if(a[l]>b){flag=0;break;}
                        if(pos[cur]-pos[l]<=res){
                            res-=pos[cur]-pos[l];cur=l;
                        }else{
                            flag=0;break;
                        }
                    }else{
                        dir=1;
                        if(a[r]>b){flag=0;break;}
                        if(pos[r]-pos[cur]<=res){
                            res-=pos[r]-pos[cur];cur=r;
                        }else{
                            flag=0;break;
                        }
                    }
                }else{
                    b+=a[cur];
                    int nxt=cur+dir;
                    if(abs(pos[cur]-pos[nxt])>res){
                        flag=0;break;
                    }else{
                        res-=abs(pos[cur]-pos[nxt]);
                        if(nxt>r)r=nxt;
                        if(nxt<l)l=nxt;
                        cur=nxt;
                    }
                }
            }
            if(q)printf("%lld ",b);
            else printf("%lld",b);
        }
        puts("");
    }
}