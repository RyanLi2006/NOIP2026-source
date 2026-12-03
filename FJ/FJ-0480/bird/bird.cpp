#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
const int N=6+5,mod=1e9+7;
int n,p;
int a[N],pw[N*N];
namespace sch{
    const int V=117649+5;
    int tp[N],nn[N],vis[V],ans[V];
    void solve(){
        int s=0;
        for(int i=1;i<=n;i++)s=s*7+a[i];
        int l=0,r=0;
        ans[r++]=s;vis[s]=1;
        while(l<r){
            int u=ans[l];l++;
            for(int i=n;i>=1;i--)tp[i]=u%7,u/=7;
            for(int i=1;i<=n;i++)
                for(int j=i;j<=n;j++)
                    for(int k=i;k<=j;k++){
                        int nv=0;
                        for(int t=1;t<=n;t++)nn[t]=tp[t];
                        for(int t=i;t<=j;t++)nn[t]=k;
                        for(int t=1;t<=n;t++)nv=nv*7+nn[t];
                        if(!vis[nv])ans[r++]=nv,vis[nv]=1;
                    }
        }
        i64 fn=0;
        for(int i=0;i<r;i++){
            int t=ans[i];
            i64 vl=0;
            for(int j=n;j>=1;j--)tp[j]=t%7,t/=7,vl+=tp[j];
            fn+=pw[vl];
            if(fn>=mod)fn-=mod;
        }
        cout<<fn<<endl;
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;
    while(t--){
        cin>>n>>p;pw[0]=1;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n*n;i++)pw[i]=(i64)pw[i-1]*p%mod;
        if(c==1 || c==2)sch::solve();
	}
}
