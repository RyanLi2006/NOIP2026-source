#include <bits/stdc++.h>
#define int long long
#define vector basic_string
#define pii array<int,2>
using namespace std;
int read(){
    int s=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        s=s*10+(ch-'0');
        ch=getchar();
    }
    return s*f;
}
int t,n,a[200010],b[200010],q;
vector<int>e[200010];
int fa[200010];
void dfs(int u,int fat){
    fa[u]=fat;
    for(int v:e[u]){
        if(v==fat) continue;
        dfs(v,u);
    }
}
pii ban;
int res[200010][2];
vector<int>tmp;
void dfs1(int u,int f){
    tmp+=u;
    for(int v:e[u]){
        if(v==f) continue;
        if(u==ban[0]&&v==ban[1]) continue;
        if(u==ban[1]&&v==ban[0]) continue;
        dfs1(v,u);
    }
}
int dfs2(int u,int f){
    vector<int>rc;
    for(int v:e[u]){
        if(v==f) continue;
        if(u==ban[0]&&v==ban[1]) continue;
        if(u==ban[1]&&v==ban[0]) continue;
        rc+=dfs2(v,u);
    }
    sort(rc.begin(),rc.end(),greater<int>());
    while(rc.size()<=2) rc+=0ll;
    return max(rc[0],min(a[u]+rc[0]+rc[1],b[u]));
}
int calc(int x){
    tmp.clear();
    dfs1(x,0);
    int ans=1e18;
    for(int v:tmp) ans=min(ans,dfs2(v,0));
    return ans;
}
void dfs3(int u,int f){
    for(int v:e[u]){
        if(v==f) continue;
        b[v]+=b[u];
        dfs3(v,u);
    }
}
pii check(int lim){
    for(int i=1;i<=n;i++) b[i]=0;
    for(int i=2;i<=n;i++){
        if(res[i][0]<=lim) b[i]++;
        if(res[i][1]<=lim) b[1]++,b[i]--;
    }
    dfs3(1,0);
    int x=0,y=0;
    for(int i=1,c;i<=n;i++){
        if(!b[i]){
            x++,c=0;
            for(int v:e[i]) if(!b[v]) c++;
            if(c==1) y++;
        }
    }
    return {x,max(0ll,y-2)};
}
int gcal(int x,int y){
    int l=0,r=1e9,res=r;
    while(l<=r){
        int mid=l+r>>1;
        auto [px,py]=check(mid);
        if(px<=x&&py<=y) res=mid,r=mid-1;
        else l=mid+1;
    }
    return res;
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    read(),t=read();
    while(t--){
        n=read(),q=read();
        for(int i=1;i<=n;i++) a[i]=read(),b[i]=read(),a[i]=min(a[i],b[i]),e[i].clear();
        for(int i=1,u,v;i<n;i++){
            u=read(),v=read();
            e[u]+=v,e[v]+=u;
        }
        dfs(1,0);
        for(int i=2;i<=n;i++){
            ban={i,fa[i]};
            res[i][0]=calc(i);
            res[i][1]=calc(1);
        }
        while(q--){
            int x=read()+1,y=read();
            printf("%lld ",gcal(x,y));
        }
        puts("");
    }
    return 0;
}
