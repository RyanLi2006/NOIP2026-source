#include<bits/stdc++.h>
#include<bits/extc++.h>
using namespace std;
const int maxn=5005,P=1e9+7;
typedef unsigned long long ull;
int testid,T,n,bs,a[maxn];
inline int add(int x,int y){return(x+=y)>=P?x-P:x;}inline void addto(int&x,int y){(x+=y)>=P&&(x-=P);}
inline int mul(int x,int y){return 1ll*x*y%P;}inline void multo(int&x,int y){x=1ll*x*y%P;}
inline int qp(int x,int y){
    int res=1;for(;y;y>>=1,multo(x,x))
        if(y&1)multo(res,x);
    return res;
}namespace Subtask0{
    inline bool chk(){return n<=16;}
    __gnu_pbds::gp_hash_table<ull,bool>tab;
    inline ull calc(const vector<int>&cur){
        ull res=0ull;for(const int&v:cur)res=res<<3ull|v+1;
        return res;
    }int ans=0;
    void dfs(const vector<int>&cur){
        ull msk=calc(cur);if(tab.find(msk)!=tab.end())return;tab[msk]=1;
        // cerr<<msk<<'\n';
        int val=1;for(const int&v:cur)multo(val,qp(bs,v));addto(ans,val);
        for(int l=0;l<n;l++){
            vector<int>nxt(cur);
            for(int r=l;r<n;r++)nxt[r]=l+1,dfs(nxt);
        }for(int r=0;r<n;r++){
            vector<int>nxt(cur);
            for(int l=r;~l;l--)nxt[l]=r+1,dfs(nxt);
        }
    }
    inline int main(){
        // cerr<<"start\n";
        tab.clear();vector<int>beg;for(int i=1;i<=n;i++)beg.push_back(a[i]);
        ans=0,dfs(beg),printf("%d\n",ans);
        // cerr<<"over\n";
        return 0;
    }
}
// namespace Subtask1{
//     inline bool chk(){if(n>16)return 0;for(int i=1;i<=n;i++)if(a[i]!=i)return 0;return 1;}
//     const int N=20;
//     int f[N][1<<16][N],g[1<<16][N],comb[N][N];
//     inline int main(){
//         comb[0][0]=1;for(int i=1;i<=n;i++){
//             comb[i][0]=1;
//             for(int j=1;j<=i;j++)comb[i][j]=add(comb[i-1][j],comb[i-1][j-1]);
//         }memset(f[0],0,sizeof(f[0])),f[0][0][0]=1;
//         for(int i=1;i<=n;i++){
//             memset(f[i],0,sizeof(f[i]));
//             for(unsigned s=0u;s<(1u<<i-1);s++)
//                 for(int k=0;k<i;k++)if(f[i-1][s][k]){
                    
//                 }
//         }
//         return 0;
//     }
// }
#define open(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
int main(){open(bird);
    for(scanf("%d%d",&testid,&T);T--;){
        scanf("%d%d",&n,&bs);for(int i=1;i<=n;i++)scanf("%d",&a[i]);
        if(Subtask0::chk())Subtask0::main();
    }
    return 0;
} // :(
    // bad t3