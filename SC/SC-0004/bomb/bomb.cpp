#include<bits/stdc++.h>
using namespace std;

#define int long long 

const int maxn=2e5+10;
const int maxdp=5e3+10;
bool dp[maxdp][13][13][13];
int arr[maxn],brr[maxn];
vector<int> v[maxn];

vector<int> res;
int mxa[14],mxb[14],ans[14],n,q;
bool vis[14];
int into[maxn],mnsum;
inline void getmx(int x,int mx){
    if(mx>mxa[x]) mxb[x]=mxa[x],mxa[x]=mx;
    else if(mx>mxb[x]) mxb[x]=mx;
}

void dfs(int x){
    if(x==res.size()){
        int mx=0;
        for(int k:res) mx=max(mx,ans[k]);//fprintf(stderr,"!? %lld %lld\n",k,ans[k]);
        // fprintf(stderr,"qwq %lld\n",mx);
        mnsum=min(mnsum,mx);
        return;
    }
    int resa[14]={},resb[14]={};
    memcpy(resa,mxa,sizeof(resa)),memcpy(resb,mxb,sizeof(resb));
    for(int k:res){
        if(!vis[k]||(into[k]>1)) continue;
        ans[k]=min(arr[k]+mxa[k]+mxb[k],brr[k]);
        for(int f:v[k]){
            if(vis[f]) into[f]--,getmx(f,ans[k]);
        }
        vis[k]=false,dfs(x+1),vis[k]=true,ans[k]=0;
        for(int f:res) mxa[f]=resa[f],mxb[f]=resb[f];
        for(int f:v[k]) if(vis[f]) into[f]++;
    }
}
int solve(int x){
    memset(vis,0,sizeof(vis));
    memset(into,0,sizeof(into));
    res.clear();
    for(int i=0;i<n;i++){
        if(!((x>>i)&1)) res.push_back(i+1),vis[i+1]=true;
    }
    for(int i=1;i<=n;i++) if(vis[i]) for(int k:v[i]) if(vis[k]) into[k]++;
    mnsum=0x3f3f3f3f,dfs(0);
    return mnsum;
}
void solve(){
    int a,b;
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++) scanf("%lld%lld",&arr[i],&brr[i]);
    for(int i=1;i<=n;i++) v[i].clear();
    for(int i=1;i<n;i++){
        scanf("%lld%lld",&a,&b);
        v[a].push_back(b),v[b].push_back(a);
    }
    while(q--){
        
        scanf("%lld%lld",&a,&b);
        // fprintf(stderr,"!! qwq %lld %lld\n",a,b);
        memset(dp,0,sizeof(dp));
        for(int i=0;i<n;i++) dp[1<<i][a][b][i]=1;
        for(int i=1;i+1<(1<<n);i++){
            for(int r=a;r>=0;r--){
                for(int s=b;s>=0;s--){
                    for(int j=0;j<n;j++){
                        if(((i>>j)&1)&&dp[i][r][s][j]){
                            // fprintf(stderr,"%lld %lld %lld %lld\n",i,r,s,j);
                            if(r) for(int k:v[j+1]) dp[i|(1<<(k-1))][r-1][s][k-1]|=dp[i][r][s][j];
                            if(s) for(int k=0;k<n;k++) if((i>>k)&1) dp[i][r][s-1][k]|=dp[i][r][s][j];
                        }
                    }
                }
            }
        }
        // fprintf(stderr,"qwq\n");
        int mn=0x3f3f3f3f;
        vector<int> res1;
        for(int i=(1<<n)-1;i>=0;i--){
            // fprintf(stderr,"qwq %lld\n",i);
            bool qwq=false;
            for(int r=a;r>=0;r--) for(int s=b;s>=0;s--) for(int j=0;j<n;j++) qwq|=dp[i][r][s][j];
            if(qwq){
                for(int f:res1){
                    if((i&f)==i) qwq=false;
                }
                if(qwq) mn=min(mn,solve(i)),res1.push_back(i);//fprintf(stderr,"?? qwq %lld %lld\n",i,mn);
            }
        }
        printf("%lld ",mn);
    }
    printf("\n");
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;
    scanf("%lld%lld",&c,&T);
    while(T--){
        solve();
    }
}