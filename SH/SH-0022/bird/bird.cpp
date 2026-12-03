#include<bits/stdc++.h>
#define int long long
using namespace std;
ifstream fin("bird.in");
ofstream fout("bird.out");
#define cin fin
#define cout fout
const int N=7,Mx=5e6,M=1e9+7;
int C,T,n,p,a[N],b[N],o[N],f[N],c[N],ans[Mx];
int po(int b,int i) {
    int r=1;
    while(i--) r=r*b%M;
    return r;
}
void dfs(int u) {
    if(u==7) {
        for(int i=1;i<=n;i++) c[i]=a[i];
        for(int i=1;i<=n;i++) {
            int id=b[i];
            if(!id) continue;
            int mn=id,mx=id;
            for(int j=1;j<=n;j++) {
                if(b[j]==id) {
                    mx=max(mx,j);
                    mn=min(mn,j);
                }
            }
            for(int j=mn;j<=mx;j++) c[j]=id;
        }
        for(int i=1;i<=n;i++) if(b[i]!=c[i]) return;
        int s=0,hsh=0;
        for(int i=1;i<=n;i++) s+=b[i],hsh+=b[i]*po(8,i);
        ans[hsh]=po(p,s); return;
    }
    for(int i=0;i<=n;i++) {
        if(!i||!f[i]) {
            f[i]=1,o[u]=i;
            for(int i=0;i<=n;i++) {
                b[u]=i,dfs(u+1);
            }
            f[i]=0,o[u]=0;
        }
    }
}
signed main() {
    cin>>C>>T;
    while(T--) {
        cin>>n>>p;
        memset(ans,0,sizeof(ans));
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1); int tot=0;
        for(int i=0;i<Mx;i++) tot=(tot+ans[i])%M;
        cout<<tot<<'\n';
    }
}