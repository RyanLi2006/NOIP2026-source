#include<bits/stdc++.h>
using namespace std;
#define loop(i,a,b) for(int i=a;i<=b;i++)
#define roop(i,a,b) for(int i=b;i>=a;i--)
#define pb push_back
const int N=15+5;
int c,t,n,q,a[N],b[N],u,v,w,r;
long long ans;
vector<int>e[N];
bool vis[N][N<<1][N];
long long ma[N],sm[N],bom[N];
int deg[N],d[N];
long long f(int l,long long x[N],long long y[N]){
    if(l<=0){
        long long tmp=0;
        loop(i,1,n)tmp=max(tmp,bom[i]);
        return tmp;
    }
    long long ww=1e18;
    long long ma[N],sm[N];
    loop(i,1,n){
        if(d[i]>=0&&d[i]<=1){
            loop(j,1,n){
                ma[j]=x[j];
                sm[j]=y[j];
            }
            bom[i]=min(a[i]+ma[i]+sm[i],1ll*b[i]);
            for(auto y:e[i]){
                if(ma[y]<bom[i]){
                    sm[y]=ma[y];
                    ma[y]=bom[i];
                }else if(sm[y]<bom[i]){
                    sm[y]=bom[i];
                }
                --d[y];
            }
            ww=min(ww,f(l-1,ma,sm));
        }
    }
    return ww;
}
long long calc(){
    loop(i,1,n){
        d[i]=deg[i];
        ma[i]=sm[i]=bom[i]=0;
    }
    int lef=n;
    loop(i,1,n){
        bool cmp=0;
        loop(j,0,w){
            loop(k,0,r){
                if(vis[i][j][k]){
                    cmp=1;
                    break;
                }
            }
        }
        if(cmp){
            d[i]=-1;
            for(auto y:e[i])d[y]--;
            lef--;
        }
    }
    return f(lef,ma,sm);
}
void dfs(int x,int st,int tr){
    vis[x][st][tr]=1;
    if(st==w&&tr==r){
        ans=min(ans,calc());
    }
    if(st<w){
        for(auto y:e[x]){
            if(!vis[y][st+1][tr]){
                dfs(y,st+1,tr);
            }
        }
    }
    if(tr<r){
        loop(i,1,n){
            if(!vis[i][st][tr+1]){
                dfs(i,st,tr+1);
            }
        }
    }
    vis[x][st][tr]=0;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        loop(i,1,n){
            scanf("%d%d",&a[i],&b[i]);
            deg[i]=0;
        }
        loop(i,1,n-1){
            scanf("%d%d",&u,&v);
            e[u].pb(v);
            e[v].pb(u);
            deg[u]++;deg[v]++;
        }
        loop(i,1,q){
            scanf("%d%d",&w,&r);
            if(c==17||c==18)
            w=min(w,2*n);
            r=min(r,n);
            ans=1e18;
            loop(j,1,n){
                dfs(j,0,0);
            }
            printf("%lld ",ans);
        }
        printf("\n");
    }
    return 0;
}
