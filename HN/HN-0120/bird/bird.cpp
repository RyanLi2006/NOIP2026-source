#include<bits/stdc++.h>
// #define int long long
using namespace std;
inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch>'9'||ch<'0') {if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9') {x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
    return x*f;
}
const int N=5005,mod=1e9+7;
// int n,p,ans,a[N],b[N],fp[N*N];
// int ck(int x){return x>=mod?x-mod:x;}
// int val(){int res=0;for(int i=1;i<=n;i++) res+=b[i];return fp[res];}
// bool check(){
//     return 1;
// }
// void dfs(int now){
//     if(now==n+1) {
//         if(check()) ans=ck(ans+fp[val()]);
//         return ;
//     }
//     for(int i=0;i<=n;i++) {b[now]=i;dfs(now+1);}
// }
// void baoli(){
//     fp[0]=1;for(int i=1;i<=n*n;i++) fp[i]=1ll*p*fp[i-1]%mod;
//     dfs(1);
// }
// struct stu{int l,r;};vector<stu> g[10];stu op[10];set<vector<int> > s;int r[10];
// void vl(vector<int> &now){
//     if(s.count(now)) return ;s.insert(now);
//     int res=0;for(int i=1;i<=n;i++) res+=now[i];
//     ans=ck(ans+fp[res]);return ;
// }

// void chck(){
//     vector<int> now;now.push_back(0);for(int i=1;i<=n;i++) now.push_back(a[i]);
//     for(int i=1;i<=n;i++) r[i]=i;
//     for(int i=1;i<=n;i++) {
//         for(int j=op[r[i]].l;j<=op[r[i]].r;j++) now[j]=i;
//         vl(now);
//     }
// }
// void ds(int now){
//     if(now==n+1) {chck();return ;}
//     for(stu h:g[now]) {op[now]=h;ds(now+1);}
// }
// void dbaoli(){
//     for(int i=1;i<=n;i++) g[i].clear();
//     for(int i=1;i<=n;i++) {
//         g[i].push_back((stu){0,0});
//         for(int l=1;l<=i;l++) for(int r=i;r<=n;r++) g[i].push_back((stu){l,r});
//     }
//     ds(1);
//     printf("%d\n",ans);
// }
int n,p,ans,a[N],b[N],fp[N];
int f[N][N],s[N];
int ck(int x){return x>=mod?x-mod:x;}
void solve(){
    fp[0]=1;for(int i=1;i<=n;i++) fp[i]=1ll*p*fp[i-1]%mod;
    for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) f[i][j]=0;
    for(int i=1;i<=n;i++) f[1][i]=1;
    for(int i=2;i<=n;i++) {
        for(int c=1;c<=n;c++) s[i]=ck(s[c-1]+f[i][c]);
        for(int c=1;c<=n;c++) f[i][c]=1ll*s[c]*fp[c]%mod;
        for(int c=a[i]+1;c<=n;c++) f[i][a[i]]=ck(f[i][a[i]]+1ll*f[i-1][c]*fp[a[i]]);
    }
    ans=0;
    for(int i=1;i<=n;i++) ans=ck(ans+f[n][i]);
    printf("%d\n",ans);
}
signed main(){
    freopen("bird.in" ,"r",stdin );
    freopen("bird.out","w",stdout);
    // freopen("1.in" ,"r",stdin );
    int cid=read(),T=read();
    while(T--) {
        n=read(),p=read();ans=0;
        for(int i=1;i<=n;i++) a[i]=read();
        // if(n<=3) dbaoli();else if(n<=6) baoli();else 
        // printf("0\n");
        solve();
    }
    return 0;
}
