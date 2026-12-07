#include<bits/stdc++.h>
using namespace std;
const int N=5010,P=1e9+7;
int c,n,a[N],ord[N],f[4][4][4];
long long ans,p;
long long qpow(long long x,long long y){
    if(!y) return 1;
    if(y==1) return x;
    long long les=qpow(x,y>>1);
    if(y & 1) return les*les%P*x%P;
    return les*les%P;
}
void work(int x){
    if(!ord[x]){
        if(f[a[1]][a[2]][a[3]]!=-1) return ;
        f[a[1]][a[2]][a[3]]=1;
        long long sum=0;
        for(int i=1;i<=n;i++) sum+=a[i];
        (ans+=qpow(p,sum))%=P;
        return ;
    }
    int tmp[4];
    tmp[1]=a[1],tmp[2]=a[2],tmp[3]=a[3];
    for(int i=1;i<=ord[x];i++){
        for(int j=ord[x];j<=n;j++){
            for(int ii=i;ii<=j;ii++) a[ii]=ord[x];
            work(x+1);
            a[1]=tmp[1],a[2]=tmp[2],a[3]=tmp[3];
        }
    }
}
void dfs(int x){
    if(!x){
        work(1);
        return ;
    }
    for(int i=1;i<=n;i++){
        ord[x]=i;
        dfs(x-1);
    }
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    ans=0;
    memset(f,-1,sizeof f);
    if(c==1){
        for(int i=0;i<=n;i++){
            for(int j=1;j<=n+1;j++) ord[j]=0;
            dfs(i);
        }
        cout<<ans<<"\n";
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int _=1;
    cin>>c>>_;
    while(_--) solve();
    return 0;
}
