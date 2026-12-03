#include<cstdio>
#include<cstring>
#include<vector>
#define N 505
using namespace std;

using ll=long long;
int cxk,T,n,q,W,R;
ll a[N],b[N];
bool f[N],g[N],F[N],G[N];
int tot,head[N],nxt[N*2],ver[N*2];
void insert(int x,int y) {
    ver[++tot]=y,nxt[tot]=head[x],head[x]=tot;
}
void dp(int x,int fa,int mid) {
    for(int i=head[x],y;i;i=nxt[i]) {
        if((y=ver[i])==fa) continue;
        dp(y,x,mid);
    }
    int mx=0,mx2=0,mx3=0,id=0,id2=0;
    for(int i=head[x],y;i;i=nxt[i]) {
        if((y=ver[i])==fa) continue;
        if(a[y]>mx) mx3=mx2,mx2=mx,id2=id,mx=a[y],id=y;
        else if(a[y]>mx2) mx3=mx2,mx2=a[y],id2=y;
        else if(a[y]>mx3) mx3=a[y];
    }
    f[x]=min(a[x]+mx+mx2,b[x])<=mid;
    if(a[fa]>mx) mx3=mx2,mx2=mx,id2=id,mx=a[fa],id=fa;
    else if(a[fa]>mx2) mx3=mx2,mx2=a[fa],id2=fa;
    else if(a[fa]>mx3) mx3=a[fa];
    g[x]=min(a[x]+mx+mx2,b[x])<=mid;
    for(int i=head[x],y;i;i=nxt[i]) {
        if((y=ver[i])==fa) continue;
        int now=id!=y?mx:mx2;
        int now2=id!=y&&id2!=y?mx2:mx3;
        g[x]|=g[y]&&min(a[x]+now+now2,b[x])<=mid;
    }
}
vector<int> e[N];
int siz[N],h[N][N][2],temp[N][2];
constexpr int inf=0x3f3f3f3f;
inline void getmin(int &x,int y) {x=min(x,y);}
void dp2(int x,int fa) {
    siz[x]=1;
    for(auto y:e[x]) {
        if(y==fa) continue;
        dp2(y,x);
    }
    memset(temp,0x3f,sizeof(temp));
    h[x][0][0]=0;
    for(auto y:e[x]) {
        if(y==fa) continue;
        for(int j=siz[x]-1;~j;j--) {
            for(int k=siz[y]-1;~k;k--) {
                for(int u=0;u<=1;u++) {
                    getmin(temp[j+k][u],h[x][j][u]+h[y][k][0]+2);
                    getmin(temp[j+k+1][u],h[x][j][u]+1+h[y][k][1]);
                }
                getmin(temp[j+k][1],h[x][j][0]+1+h[y][k][1]);
            }
        }
        siz[x]+=siz[y];
        for(int j=0;j<siz[x];j++) {
            for(int u=0;u<=1;u++) {
                h[x][j][u]=temp[j][u],temp[j][u]=inf;
            }
        }
    }
}
bool solve(int x) {
    memset(h,0x3f,sizeof(h));
    dp2(x,0);
    int res=inf;
    for(int i=0;i<=min(R,n);i++) res=min(res,min(h[x][i][0],h[x][i][1]));
    return res<=W;
}
bool check(int mid) {
    for(int i=1;i<=n;i++) {
        F[i]=G[i]=0; e[i].clear();
    }
    for(int i=1;i<=n;i++) {
        dp(i,0,mid);
        for(int j=1;j<=n;j++) {
            F[j]|=f[j],G[j]|=g[j];
        }
    }
    int cnt=0;
    for(int x=1;x<=n;x++) if(!G[x]) {
        for(int i=head[x],y;i;i=nxt[i]) if(!G[y=ver[i]]) {
            e[x].push_back(y);
            cnt++;
        }
    }
    if(mid==3) {
        printf("%d\n",cnt);
    }
    for(int i=1;i<=n;i++) if(!G[i]) return solve(i);
    return 1;
}
int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&cxk,&T);
    /*XJX:*/while(T--) {
        tot=0;
        for(int i=1;i<=n;i++) head[i]=0;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
        for(int i=1,x,y;i<n;i++) {
            scanf("%d%d",&x,&y),insert(x,y),insert(y,x);
        }
        for(int i=1;i<=q;i++) {
            scanf("%d%d",&W,&R);
            int l=0,r=1e9;
            while(l<r) {
                int mid=(l+r)>>1;
                if(check(mid)) r=mid; else l=mid+1;
            }
            printf("%d ",l);
        }
        puts("");
    }
    return 0;
}

/*
keep PASSIONATE about Programming
*/