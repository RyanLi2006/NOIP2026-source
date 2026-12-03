#include<bits/stdc++.h>
const int N=2e5;
int n,q,a[N+5],b[N+5],d[N+5];
std::vector<int>e[N+5];
struct node{
    int x,s;
};
bool operator<(node A,node B){return A.s>B.s;}
std::priority_queue<node>pq;
int t[N+5],lsh[N+5],cnt;
struct trnum{
    int x,y,z;
}f[N+5];
trnum getin(trnum A,int x){
    if(x>A.x)return (trnum){x,A.x,A.y};
    if(x>A.y)return (trnum){A.x,x,A.y};
    if(x>A.z)return (trnum){A.x,A.y,x};
    return A;
}
int getsum(trnum A,int x){
    if(x==A.x)return A.y+A.z;
    if(x==A.y)return A.x+A.z;
    return A.x+A.y;
}
int dx[N+5],dm[N+5];
void dfs1(int x,int y){
    f[x]={0,0,0};
    dm[x]=0;
    for(int v:e[x])if(v!=y&&t[v]){
        dfs1(v,x);
        f[x]=getin(f[x],dx[v]);
        dm[x]=std::max(dm[x],dm[v]);
    }
    dx[x]=std::min(0ll+a[x]+f[x].x+f[x].y,0ll+b[x]);
    dm[x]=std::max(dm[x],dx[x]);
}
int smn;
void dfs2(int x,int y,int sfa,int sd){
    trnum A=getin(f[x],sfa);
    smn=std::min(smn,std::max(std::max(sd,dm[x]),(int)(std::min(0ll+a[x]+A.x+A.y,0ll+b[x]))));
    for(int v:e[x])if(v!=y&&t[v]){
        int ss=std::min(0ll+getsum(f[x],dx[v])+a[x],0ll+b[x]);
        dfs2(v,x,ss,std::max(sd,ss));
    }
}
int getans(int x){
    dfs1(x,0);
    smn=dm[1];
    dfs2(x,0,0,0);
    return smn;
}
int vis[N+5];
int sdd,srt;
void dfs3(int x,int y,int dd){
    if(dd>sdd)sdd=dd,srt=x;
    for(int v:e[x])if(v!=y&&vis[v]){
        dfs3(v,x,dd+1);
    }
}
int rt;
int sn[N+5],mxdep[N+5];
std::vector<int>vc[N+5];
int ttt;
void clean(){
    for(int i=0;i<=n;++i)e[i].clear(),t[i]=0,vc[i].clear(),d[i]=0;
    while(pq.size())pq.pop();
    cnt=0;
}
void dfs4(int x,int y){
    mxdep[x]=0;
    for(int v:e[x])if(v!=y&&vis[v]){
        dfs4(v,x);
        if(mxdep[v]+1>mxdep[x]){
            if(mxdep[x]){
    //if(ttt==0)printf("ccc%d %d\n",x,mxdep[x]);
                vc[ttt].push_back(mxdep[x]);
            }
            mxdep[x]=mxdep[v]+1;
            sn[x]=v;
        }
        else{
            vc[ttt].push_back(mxdep[v]+1);
        }
    }
}
bool cmp(int x,int y){return x>y;}
void getworks(int x){
    for(int i=1;i<=n;++i)vis[i]=0;
    vis[rt]=1;
    for(int i=1;i<=n;++i)if(t[i]>x)vis[i]=1;
    sdd=0,srt=rt;
    dfs3(rt,0,0);
    ttt=x;
    vc[x].clear();
    //printf("aa%d\n",srt);
    dfs4(srt,0);
    vc[x].push_back(mxdep[srt]);
    std::sort(vc[x].begin(),vc[x].end(),cmp);
    //for(int i=1;i<=n;++i)printf("%d",vis[i]);
    //printf("\n");
    //for(int i=0;i<vc[x].size();++i)printf("%d ",vc[x][i]);
    //printf("\n");
    for(int i=1;i<vc[x].size();++i)vc[x][i]+=vc[x][i-1];
}
void work(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;++i)scanf("%d%d",&a[i],&b[i]);
    for(int i=1,u,v;i<n;++i){
        scanf("%d%d",&u,&v);
        e[u].push_back(v);
        e[v].push_back(u);
        ++d[u],++d[v];
    }
    if(n==1){
        for(int i=1,x,y;i<=q;++i){
            scanf("%d%d",&x,&y);
            printf("0 ");
        }
        printf("\n");
        return;
    }
    for(int i=1;i<=n;++i)if(d[i]==1)pq.push((node){i,std::min(a[i],b[i])});
    while(pq.size()){
        node x=pq.top();pq.pop();
        ++cnt;
        lsh[cnt]=std::max(lsh[cnt-1],x.s);
        t[x.x]=cnt;
        if(cnt==n-1)break;
        for(int v:e[x.x])if(!t[v]){
            --d[v];
            if(d[v]==1){
                pq.push((node){v,getans(v)});
            }
        }
    }
    for(int i=1;i<=n;++i)if(t[i]==0)rt=i;
    //for(int i=1;i<=n;++i){
    //    printf("%d %d\n",i,t[i]);
    //}
    for(int i=n-1;i>=0;--i){
        getworks(i);
    }
    for(int i=1,x,y;i<=q;++i){
        scanf("%d%d",&x,&y);
        ++y;
        int ans=0;
        for(int j=0;j<n;++j){
            int s=0;
            if(y){
                if(vc[j].size()<=y)s=vc[j].back();
                else s=vc[j][y-1];
            }
            if(s+x>=(n-j-1)*2){
                ans=lsh[j];
                break;
            }
        }
        printf("%d ",ans);
    }
    printf("\n");
}
int caseid,Tcase;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&caseid,&Tcase);
    while(Tcase--){
        clean();
        work();
    }
    return 0;
}