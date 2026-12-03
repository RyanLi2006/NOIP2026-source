#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=15;
int c,T,n,q,w,r;
ll ans,vl[N];
bool t[N];

struct zd{
    int a,b;
}d[N];

vector<int> edges[N];

inline void dfs(int u,int x,int y){
    vl[u]=0;
    t[u]=true;
    if(x==w&&y==r){

        ll num=0;
        for(int i=1;i<=n;i++)
            num=max(num,vl[i]);
        ans=min(ans,num);
        return;
    }
    for(auto v:edges[u]){
        if(t[v])
            dfs(v,x,y+1);
        else{
            dfs(v,x+1,y);
            t[y]=false;
        }
    }
    return;
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&T);
    for(;T--;){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%d%d",&d[i].a,&d[i].b);
        for(int i=1;i<=n;i++){
            int u,v;
            scanf("%d%d",&u,&v);
            edges[u].push_back(v);
            edges[v].push_back(u);
        }
        for(;q--;){
            scanf("%d%d",&w,&r);
            ans=0;
            for(int i=1;i<=n;i++)
                dfs(i,0,0);
            printf("%lld\n",ans);
        }
    }
    return 0;
}
