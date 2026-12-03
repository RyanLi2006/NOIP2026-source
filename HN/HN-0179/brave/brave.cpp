#include<bits/stdc++.h>
using namespace std;
struct Edge{
    int to,time;
    int passed_time;
    Edge(int x,int y,int z){
        to=x;
        time=y;
        passed_time=z;
    }
    Edge(){}
};
int n,q,lev[60000],cor[60000];
bool vis[60000];
Edge mp[60000][2];
inline void make_mp(){
    for(int i=1;i<n;i++){
        int time=abs(abs(cor[i+1])-abs(cor[i]));
        mp[i][1]=Edge(i+1,time,0);
        mp[i+1][0]=Edge(i,time,0);
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int subtask,t;
    scanf("%d%d",&subtask,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        memset(mp,0,sizeof(mp));
        for(int i=1;i<=n;i++)scanf("%d",&lev[i]);
        for(int i=1;i<=n;i++)scanf("%d",&cor[i]);
        make_mp();
        for(int i=1;i<=q;i++){
            memset(vis,0,sizeof(vis));
            int b,y,r,fx=1;
            scanf("%d%d%d",&b,&y,&r);
            for(int j=1;j<=n;j++)if(cor[j]>y){r-=(cor[j]-y);y=j;break;}
            while(r>=0){
                if(vis[y]==1){
                    r-=mp[y][fx].time;
                    mp[y][fx].passed_time++;
                    if(mp[y][fx].passed_time>n*n)break;
                    y=mp[y][fx].to;
                }
                else if(b>=lev[y]){
                    if(mp[y][fx].to==0)break;
                    vis[y]=1;
                    r-=mp[y][fx].time;
                    b+=lev[y];
                    mp[y][fx].passed_time++;
                    if(mp[y][fx].passed_time>n*n)break;
                    y=mp[y][fx].to;
                }
                else{
                    fx^=1;
                    if(mp[y][fx].to==0)break;
                    r-=mp[y][fx].time;
                    mp[y][fx].passed_time++;
                    if(mp[y][fx].passed_time>n*n)break;
                    y=mp[y][fx].to;
                }
            }
            printf("%d ",b);
        }
        printf("\n");
    }
    return 0;
}