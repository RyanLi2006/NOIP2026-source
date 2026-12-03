#include <bits/stdc++.h>
#define ll long long
#define fo(i,j,k) for(int i=j;i<=k;i++)
#define go(i,j,k) for(int i=j;i>=k;i--)
using namespace std;
ll now,pos,t,f,v[500017],dis[500017];
int n,q;
bool vis[500017];
void us(){
    scanf("%d%d",&n,&q);
    fo(i,1,n)scanf("%lld",&v[i]);
    fo(i,1,n)scanf("%lld",&dis[i]);
    fo(i,1,q){
        scanf("%lld%lld%lld",&now,&pos,&t);
        int x=upper_bound(dis+1,dis+n+1,pos)-dis-1;
        f=1;
        memset(vis,0,sizeof(vis));
        while(t>0){
            if(now<v[x+1]&&now<v[x-1])break;
            if(f==1){
                x++;
                if(x>n)break;
            }
            if(f==0){
                if(x<1)break;
                x--;
            }
            if(vis[x])continue;
            vis[x]=1;
            t-=abs(dis[x]-pos);
            pos=dis[x];
            if(t<0)break;
            if(now>=v[x]){now+=v[x],f=1;}
            else{f=0;}
        }
        printf("%lld ",now);
    }
    printf("\n");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t=1;
    scanf("%d%d",&c,&t);
    fo(i,1,t)us();
}
/*
*/