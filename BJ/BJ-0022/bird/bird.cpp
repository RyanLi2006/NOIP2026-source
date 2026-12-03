#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5010,Mod=1e9+7;
int read(){int x=0,f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();return x*f;}
int n,p,a[MAXN],s[MAXN],f[MAXN][MAXN],g[MAXN][MAXN],F[2][MAXN][MAXN],G[MAXN][MAXN],t[MAXN][MAXN],as[MAXN],pc[MAXN];
int Pow(int x,int y){int rt=1;while(y){if(y&1)rt=rt*x%Mod;x=x*x%Mod,y>>=1;}return rt;}
void add(int &x,int y){x+=y;if(x>=Mod)x-=Mod;}
// int bel[MAXN];
// // vector<int>G[MAXN];
// void dfs(int x,int bl){
//     bel[x]=bl;
//     for(auto o:G[x])dfs(o,bl);
// }
bool cf[MAXN][MAXN],C[2][MAXN][MAXN],cg[MAXN][MAXN],ct[MAXN][MAXN];
// int fa[MAXN];
// int fid(int x){return fa[x]==x?x:fa[x]=fid(fa[x]);}
// bool chk(int l,int r){
//     if(l==r)return 1;
//     for(int i=l;i<=r;i++)if(a[i]<l||a[i]>r)return 0;
//     int rt=0;
//     for(int i=l;i<=r;i++)bel[i]=0;
//     for(int i=l;i<=r;i++)if(a[i]==i)dfs(i,i);
//     if(bel[l]!=bel[r])return 0;
//     for(int i=l;i<=r;i++)if(!bel[l])return 0;
//     int lst=0;
//     for(int i=l;i<=r;i++)fa[i]=i;
//     for(int i=l;i<=r;i++){

//     }
//     return 0;
// }
void slv(){
    n=read(),p=read();
    pc[0]=1;
    for(int i=1;i<=n;i++)a[i]=read(),s[i]=s[i-1]+a[i],pc[i]=pc[i-1]*p%Mod,f[i][i-1]=f[i+1][i]=cf[i][i-1]=cf[i+1][i]=1;
    for(int l=n;l>=1;l--){
        for(int r=l;r<=n;r++){
            if(l==r)cg[l][r]=1;
            else{
                cg[l][r]=C[1][l][r];
                for(int x=l;x<=r;x++)cg[l][r]|=cf[l][x-1]&cg[x][r];
            }
            for(int x=l;x<r;x++)ct[l][r]|=C[0][l][x]&cg[x+1][r];
            if(l==r)C[0][l][r]=C[1][l][r]=1;
            else{
                C[0][l][r]=C[1][l][r]=0;
                for(int x=l;x<=r;x++){
                    if(a[x]==l)F[0][l][r]|=t[l][x]&F[0][x][r];
                    if(a[x]==r)F[1][l][r]|=F[1][l][x]&t[x][r];
                }
            }
            for(int x=l;x<=r;x++)if(a[x]==x)cf[l][r]|=C[1][l][x]&C[0][x][r];
        }
    }
    for(int l=n;l>=1;l--){
        for(int r=l;r<=n;r++){
            if(l==r)G[l][r]=1;
            else{
                G[l][r]=F[1][l][r];
                for(int x=l;x<=r;x++)add(G[l][r],f[l][x-1]*G[x][r]%Mod);
            }
            for(int x=l;x<r;x++)add(t[l][r],F[0][l][x]*G[x+1][r]%Mod);
            if(l==r)F[0][l][r]=F[1][l][r]=1;
            else{
                F[0][l][r]=F[1][l][r]=0;
                for(int x=l;x<=r;x++){
                    add(F[0][l][r],t[l][x]*F[0][x][r]%Mod*pc[l]%Mod);
                    add(F[1][l][r],F[1][l][x]*t[x][r]%Mod*pc[r]%Mod);
                }
            }
            for(int x=l;x<=r;x++)add(f[l][r],F[1][l][x]*F[0][x][r]%Mod*pc[x]%Mod);
            if(f[l][r])
            // cout<<l<<" "<<r<<" "<<f[l][r]<<endl;

        }
    }
    as[0]=1;
    for(int i=1;i<=n;i++){
        as[i]=as[i-1]*pc[a[i]]%Mod;
        for(int j=i;j>=1;j--){
            if(cf[j][i])add(f[j][i],Mod-Pow(p,s[i]-s[j-1]));
            add(as[i],as[j-1]*f[j][i]%Mod);
        }
        // cout<<as[i]<<" ";
    }
    printf("%lld\n",as[n]);
}
signed main(){
    freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
    int __=read(),_=read();while(_--)
    slv();
    cerr<<clock()*1.0/CLOCKS_PER_SEC<<"s\n";
    return 0;
}