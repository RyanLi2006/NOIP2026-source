#include<bits/stdc++.h>
#include<bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
cc_hash_table<unsigned long long,bool> h;
int c,t;
int n;
int p;
const int mod=1000000007;
const int k=13331;
int ans=0;
int a[5010];
int cd[5010];
int tp[5010];
int qpow(int u,int v){
    int res=1;
    do{
        if(v&1) res=((long long)res*u)%mod;
        u=(long long)u*u%mod;
    }while(v>>=1);
    return res;
}
void dfs(){
    unsigned long long ha=0;
    for(int i=1;i<=n;++i){
        ha=ha*k+cd[i]+1;
    }
    cerr<<ha<<'\n';
    for(int i=1;i<=n;++i) cerr<<cd[i]<<' ';
    cerr<<'\n';
    if(h[ha]) return;
    cerr<<"have:";
    for(int i=1;i<=n;++i) cerr<<cd[i]<<' ';
    cerr<<'\n';
    int s=0;
    for(int i=1;i<=n;++i) s+=cd[i];
    for(int i=1;i<=n;++i) tp[i]=cd[i];
    ans=(ans+qpow(p,s))%mod;
    h[ha]=1;
    for(int i=1;i<=n;++i){
        for(int j=1;j<=i;++j){
            for(int P=i;P<=n;++P){
                for(int y=j;y<=P;++y) cd[y]=i;
                dfs();
                for(int y=1;y<=n;++y) cd[y]=tp[y];
            }
        }
    }
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;++i){
            cin>>a[i];
            cd[i]=a[i];
        }
        ans=0;
        h.clear();
        dfs();
        cout<<ans<<'\n';
    }
}