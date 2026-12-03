#include<bits/stdc++.h>
using namespace std;
int c,T,n,q,a[200005],b[200005],u,v,w,r,pos,rec[200005],siz[200005],p[200005];
vector<int>g[200005];
bool s[200005];
bool dfscheck(int u,int fa){
    bool f=true;
    for(auto v:g[u]){
        if(v==fa)
            continue;
        f&=dfscheck(v,u);
        siz[u]+=(!s[v]);
    }
    if(siz[u]+(!s[fa])>1)
        f=false;
    return f;
}
bool check(int x){
    return dfscheck(1,0);
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        for(int i=1;i<=n;i++){
            g[i].clear();
        }
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%d%d",a+i,b+i);
        for(int i=1;i<n;i++){
            scanf("%d%d",&u,&v);
            g[u].push_back(v),g[v].push_back(u);
        }
        for(int i=0;i<(1<<n);i++){
            int tmp=i;
            for(int j=1;j<=n;j++){
                s[j]=tmp%2;
                tmp/=2;
            }
            if(check(i))
                rec[++pos]=i;
        }
        for(int i=1;i<=q;i++){
            scanf("%d%d",&w,&r);
            printf("1 ");
            for(int j=1;j<=pos;j++){
                int x=rec[j],cnt=0;
                for(int k=1;k<=n;k++){
                    s[k]=x%2;
                    x/=2;
                }
                for(int k=1;k<=n;k++)
                    if(!s[k])
                        p[++cnt]=k;
                do{
                    ;
                }while(next_permutation(p+1,p+cnt+1));
            }
        }
        puts("");
    }
    return 0;
}
