#include<bits/stdc++.h>
#define int long long
#define vint std::vector<int>
#define eb emplace_back
#define SZ(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
#define pii std::pair<int,int>
#define fi first
#define se second
#define vpair std::vector<pii>
#define debug(...) fprintf(stderr,##__VA_ARGS__)

bool Mbe;

const int maxn=85,mod=1e9+7;

void inc(int&a,int b){a+=b;if(a>=mod)a-=mod;}
void dec(int&a,int b){a-=b;if(a<0)a+=mod;}

int cid,T,n,ans,P,a[maxn],b[maxn],c[maxn],pw[maxn],f[maxn][maxn],g[maxn][2],h[maxn],w1[maxn][maxn],w2[maxn][maxn],p1[maxn][maxn],p2[maxn][maxn],s[maxn];

int chk(){
    int res=1;
    for(int i=1;i<=n;i++)c[i]=0;
    std::queue<int>q;
    for(int i=1;i<=n;i++)if(b[i]!=a[i])q.push(i),c[i]=b[i];
    while(SZ(q)){
        int x=q.front();
        q.pop();
        //x -> b[x]
        if(!b[x])return 0;
        c[x]=b[x];
        if(x<b[x]){
            for(int i=x+1;i<=b[x];i++){
                if(!c[i]){
                    q.push(i);
                    c[i]=b[i];
                }
                if(!c[i])return 0;
                if(c[i]<=x)return 0;
            }
        }else if(x>b[x]){
            for(int i=x-1;i>=b[x];i--){
                if(!c[i])q.push(i),c[i]=b[i];
                if(!c[i])return 0;
                if(c[i]>=x)return 0;
            }
        }
    }
    for(int i=1;i<=n;i++)(res*=pw[b[i]])%=mod;//,debug("%lld ",b[i]);debug("\n");
    return res;
}

void dfs(int p){
    if(p==n+1)return inc(ans,chk()),void();
    b[p]=a[p];
    dfs(p+1);
    for(int i=1;i<=n;i++)if(i!=a[p])b[p]=i,dfs(p+1);
}

int calc(int l,int r){
    if(!l)return s[r];
    return (s[r]-s[l-1]+mod)%mod;
}

// void dp(){
//     memset(w1,0,sizeof(w1)),memset(w2,0,sizeof(w2));
//     for(int l=1;l<=n;l++)
//         for(int r=l;r<=n;r++){
//             if(r!=n){
//                 p1[l][r]=1;
//                 for(int k=l;k<=r;k++)(p1[l][r]*=calc(k,r+1))%=mod;
//             }
//             if(l!=1){
//                 p2[l][r]=1;
//                 for(int k=l;k<=r;k++)(p2[l][r]*=calc(l-1,k))%=mod;
//             }
//         }
//     for(int i=1;i<=n+1;i++)w1[i][i-1]=w2[i][i-1]=p1[i][i-1]=p2[i][i-1]=1;
//     for(int l=n;l;l--){
//         for(int r=l;r<=n;r++){
//             if(r!=n){
//                 w1[l][r]=p1[l][r];
//                 for(int k=l;k<=r;k++)dec(w1[l][r],w1[l][k-1]*pw[k]%mod*p1[k+1][r]%mod);
//             }
//             if(l!=1){
//                 w2[l][r]=p2[l][r];
//                 for(int k=r;k>=l;k--)dec(w2[l][r],w2[k+1][r]*pw[k]%mod*p2[l][k-1]%mod);
//             }
//             // debug("l=%lld r=%lld w1=%lld w2=%lld p2=%lld\n",l,r,w1[l][r],w2[l][r],p2[l][r]);
//         }
//     }
//     memset(g,0,sizeof(g));
//     memset(h,0,sizeof(h));
//     h[0][0]=1;
//     for(int i=0;i<n;i++){
//         inc(h[i+1][0],(h[i][0]+h[i][1])%mod);
//         inc(h[i+1][1],(h[i][0]+h[i][1])*pw[i+1]%mod);
//         for(int j=i+1;j<=n;j++)inc(h[j][0],h[i][1]*w2[i+1][j]%mod);
//         for(int j=i+2;j<=n;j++)inc(h[j][1],(h[i][0]+h[i][1])*w1[i+1][j-1]%mod*pw[j]%mod);//,inc(h[j],h[i]*w2[i+2][j]%mod*pw[i+1]%mod);
//         debug("i=%lld h0=%lld h1=%lld\n",i,h[i][0],h[i][1]);
//     }
//     ans=(h[n][0]+h[n][1])%mod;
// }

void dp(){
    memset(f,0,sizeof(f));
    for(int i=1;i<=n+1;i++)f[i][i-1]=1;
    for(int l=n;l;l--)
        for(int r=l;r<=n;r++){
            for(int i=l;i<=r;i++)h[i]=0;
            h[l]=1;
            for(int i=l;i<r;i++)
                for(int j=i+1;j<=r;j++){
                    if(i==l)inc(h[j],h[i]*calc(l,j-1)%mod*f[i+1][j-1]%mod*pw[l]%mod);
                    else inc(h[j],h[i]*f[i+1][j-1]*pw[l]%mod);
                }
            inc(f[l][r],calc(l,r)*f[l+1][r]%mod);
            for(int i=l+1;i<=r;i++)inc(f[l][r],h[i]*f[i+1][r]%mod);//,debug("i=%lld h=%lld\n",i,h[i]);
            // debug("l=%lld r=%lld f=%lld\n",l,r,f[l][r]);
        }
    memset(g,0,sizeof(g));
    g[0][0]=1;
    for(int i=0;i<n;i++){
        inc(g[i+1][0],g[i][0]);
        inc(g[i+1][0],g[i][1]);
        for(int j=i+1;j<=n;j++)inc(g[j][1],g[i][0]*f[i+1][j]%mod);
        // debug("i=%lld g=%lld\n",i,g[i]);
    }
    ans=g[n][0];
    inc(ans,g[n][1]);
}

bool Men;

signed main(){
    debug("%.6lfMB\n",(&Mbe-&Men)/1048576.0);
    std::ios::sync_with_stdio(false),std::cin.tie(0);
    freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
    std::cin>>cid>>T;
    while(T--){
        std::cin>>n>>P;
        pw[0]=1;s[0]=1;
        for(int i=1;i<=n;i++)pw[i]=pw[i-1]*P%mod,s[i]=(s[i-1]+pw[i])%mod;
        for(int i=1;i<=n;i++)std::cin>>a[i];
        ans=0;
        if(cid!=1&&cid!=2)dp();
        else dfs(1);
        printf("%lld\n",ans);
    }
    debug("%.6lfms\n",1e3*clock()/CLOCKS_PER_SEC);
}