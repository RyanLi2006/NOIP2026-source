#include <bits/stdc++.h>
using namespace std;
#define pc putchar_unlocked
#define gc getchar_unlocked
#define int long long
#define ull unsigned long long
#define double long double
#define endl '\n'
#define w(x) cerr<<#x<<':'<<x<<endl
#define dbg cerr<<"\n-----------------\n"
#define fi first
#define sc second
#define pii pair<int,int>
namespace IO{
    template<typename T>
    inline void read(T &x){
        x=0;bool fl=1;
        char c=gc();
        while(c<'0' || c>'9'){if(c=='-') fl=0;c=gc();}
        while(c>='0' && c<='9'){x=(x<<1)+(x<<3)+(c^48),c=gc();}
        x=fl?x:-x;
    }
    template<typename T>
    void write(T x){
        if(x<0) pc('-');
        if(x>9) write(x/10);
        pc(x%10+'0');
    }
};
//using namespace IO;
const int inf=3e18;
const int mod=1e9+7;
const int N=3e5+5;
int T,n,m,q,k,x,y,z,l,r,L,cnt,now,len,ans;
int a[10],c,pw[10],p,vis[10];
pii b[10];
bool f[3000005];
vector<int> g;
void calc(){
    int now=0,k=1;
    for(int i=1;i<=n;i++) now=now*8+a[i],k=k*pw[a[i]]%mod;

    if(!f[now]){
        f[now]|=1,ans=(ans+k)%mod,g.push_back(now);
    }

}
bool check(int l,int r,int x){
    for(int i=1;i<x;i++){
        if(l<=b[i].fi && r>=b[i].sc) return 1;
    }
    return 0;
}
void dfs(int x){
//    w(x);
    if(x==n+1){
//            dbg;
        calc();
//    dbg;
        return ;
    }
    int t[10];
    for(int i=1;i<=n;i++) t[i]=a[i];
    for(int i=1;i<=n;i++){
        if(vis[i]<2){
            vis[i]++;
            b[x]={0,n+1};
            dfs(x+1);
//            dbg;
            for(int l=1;l<=i;l++){
                for(int r=i;r<=n;r++){
                    if(check(l,r,x)) continue;
                    b[x]={l,r};
                    for(int k=l;k<=r;k++) a[k]=i;
                    dfs(x+1);
                    for(int k=1;k<=n;k++) a[k]=t[k];
                }
            }
            vis[i]--;
        }
    }
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(),cout.tie();
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        pw[0]=1;
        for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%mod;
        for(int i=1;i<=n;i++) cin>>a[i];
        g.clear(),ans=0;
        dfs(1);
//        dbg;
        for(int v:g) f[v]=0;
        cout<<ans<<endl;
//        dbg;
    }
    cerr<<endl<<clock()*1.0/CLOCKS_PER_SEC<<endl;
    return 0;
}
