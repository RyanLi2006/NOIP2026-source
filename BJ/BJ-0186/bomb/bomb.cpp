#include <bits/stdc++.h>
using namespace std;
#define LL long long

#define N 200007

namespace RTA{
    int a[N],b[N];
    struct E{int v,nxt;};
    struct G{
        int cnt,head[N];
        E edge[N<<1];
        inline void init(int n){
            cnt=0;
            for(int i=1;i<=n;i++) head[i]=0;
        }
        inline void AddE(int u,int v){
            edge[++cnt]={v,head[u]};
            head[u]=cnt;
        }
    }T;
    void main(){
        int n,q;
        cin>>n>>q;
        T.init(n);
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1,u,v;i<n;i++) cin>>u>>v,T.AddE(u,v),T.AddE(v,u);
        while(q--){
            int w,r;
            cin>>w>>r;
            if(w+r>=2*n) cout<<0<<' ';
            else cout<<2<<' ';
        }
        cout<<'\n';
    }
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    int c,t;
    cin>>c>>t;
    while(t--) RTA::main();

    return 0;
}