#include<bits/stdc++.h>

#define int long long

int f[65536][16];

const int mod=1e9+7;

int n,p;
int ans;
int pw[100005];

int a[7],b[7],c[7];

void dfs(int lvl){
    if(lvl>n){
        for(int i=1;i<=n;i++) c[i]=b[i];
        for(int i=1;i<=n;i++){
            for(int l=1;l<=n;l++){
                for(int r=l;r<=n;r++){
                    int cv=0;
                    for(int p=l;p<=r;p++){
                        cv+=c[p]!=-1;
                    }
                    if(cv==1&&c[l]==r) c[l]=-1;
                    else if(cv==1&&c[r]==l) c[r]=-1;
                }
            }
        }
        bool ok=true;
        for(int i=1;i<=n;i++){
            if(c[i]==-1) continue;
            if(c[i]!=a[i]){ ok=false; break; }
        }
        if(ok){
            int cc=1;
            for(int i=1;i<=n;i++) cc=(cc*pw[b[i]])%mod;
            ans+=cc; ans%=mod;
        }
        return;
    }
    for(int i=0;i<=n;i++) b[lvl]=i,dfs(lvl+1);
    return;
}
void run(){
    std::cin>>n>>p;
    pw[0]=1;
    for(int i=1;i<=n;i++) pw[i]=(pw[i-1]*p)%mod;
    for(int i=1;i<=n;i++) std::cin>>a[i];
    ans=0;
    dfs(1);
    std::cout<<ans<<'\n';
    return;
}

int id,t;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(0),std::cout.tie(0);
    
    std::cin>>id>>t;
    while(t--) run();
    return 0;
}
