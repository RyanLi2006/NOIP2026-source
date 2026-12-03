#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1000000007;
inline void add(int& x,int y){
    x+=y;
    if(x>=mod) x-=mod;
}
inline int Add(int x,int y){
    add(x,y);
    return x;
}
inline void mis(int& x,int y){
    x-=y;
    if(x<0) x+=mod;
}
inline int Mis(int x,int y){
    mis(x,y);
    return x;
}
int ans,p,pw[N],a[N],n,b[N],c[N];
void DFS(int idx,int now){
    if(idx==n+1){
        for(int i=1;i<=n;++i) c[i]=b[i];
        while(true){
            bool flag=false;
            for(int i=1;i<=n;++i){
                if(c[i]==-1 || c[i]==i){
                    int l=i,r=i+1;
                    bool tag=(c[i]!=-1);
                    while(l>1 && (c[l-1]==-1 || c[l-1]==i)){
                        --l;
                        tag|=(c[l]!=-1);
                    }
                    while(r<=n && (c[r]==-1 || c[r]==i)){
                        tag|=(c[r]!=-1);
                        ++r;
                    }
                    if(tag){
                        for(int j=l;j<r;++j) c[j]=-1;
                        flag=true;
                    }
                }
            }
            if(!flag) break;
        }
        bool tag=true;
        for(int i=1;i<=n;++i){
            tag&=(c[i]==-1 || c[i]==a[i]);
        }
        if(tag) add(ans,now);
        return;
    }
    for(int v=0;v<=n;++v){
        b[idx]=v;
        DFS(idx+1,1ll*now*pw[v]%mod);
    }
}
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int Case,T;
    cin >> Case >> T;
    while(T--){
        cin >> n >> p;
        for(int i=1;i<=n;++i) cin >> a[i];
        pw[0]=1;
        for(int i=1;i<=n;++i) pw[i]=1ll*pw[i-1]*p%mod;
        ans=0;
        DFS(1,1);
        cout << ans << '\n';
    }
    return 0;
}