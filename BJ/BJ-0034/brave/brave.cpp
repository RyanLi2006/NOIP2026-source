#include<bits/stdc++.h>
using namespace std;
namespace Mortis{
using ll=long long;
int a[500001],x[500001];
ll sa[500001];
int F[500002][60],G[500002][60];
void work(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;++i)cin>>a[i],sa[i]=sa[i-1]+a[i];
    for(int i=1;i<=n;++i)cin>>x[i];
    F[0][0]=0,F[0][1]=0;
    for(int i=1;i<=n;++i){
        F[i][0]=1,F[i][1]=i;
        for(int j=1;j<=F[i-1][0];++j)
            if(a[F[i-1][j]]>sa[i]-sa[F[i-1][j]])F[i][++F[i][0]]=F[i-1][j];
        F[i][F[i][0]+1]=0;
    }
    G[n+1][0]=0,G[n+1][1]=n+1;
    for(int i=n;i>=1;--i){
        G[i][0]=1,G[i][1]=i;
        for(int j=1;j<=G[i+1][0];++j)
            if(a[G[i+1][j]]>sa[G[i+1][j]-1]-sa[i-1])G[i][++G[i][0]]=G[i+1][j];
        G[i][G[i][0]+1]=n+1;
    }
    ll b;int y;ll r;
    for(;q--;){
        cin>>b>>y>>r;
        bool o=true;
        int i=upper_bound(x+1,x+n+1,y)-x;
        int *f=F[i-1],*g=G[i];
        int fl=f[0],gl=g[0];
        int p=1,q=1;
        bool flag=false;
        for(;;){
            if(o){
                if(q>gl||x[g[q]]-y>r)break;
                r-=x[g[q]]-y,y=x[g[q]];
                if(a[g[q]]>b){
                    if(flag)break;
                    else{flag=true;o=false;continue;}
                }b+=a[g[q]],flag=false;
                if(x[g[q+1]-1]-y>r){
                    int j=upper_bound(x+1,x+n+1,y+r)-x-1;
                    b+=sa[j]-sa[g[q]];
                    break;
                }
                r-=x[g[q+1]-1]-y,y=x[g[q+1]-1];
                b+=sa[g[q+1]-1]-sa[g[q]];
                ++q;
            }else{
                if(p>fl||y-x[f[p]]>r)break;
                r-=y-x[f[p]],y=x[f[p]];
                if(a[f[p]]>b){
                    if(flag)break;
                    else{flag=true;o=true;continue;}
                }b+=a[f[p]],flag=false;
                if(y-x[f[p+1]+1]>r){
                    int j=lower_bound(x+1,x+n+1,y-r)-x;
                    b+=sa[f[p]-1]-sa[j-1];
                    break;
                }
                r-=y-x[f[p+1]+1],y=x[f[p+1]+1];
                b+=sa[f[p]-1]-sa[f[p+1]];
                ++p;
            }
        }cout<<b<<' ';
    }cout<<'\n';
}
void main(){
    int c;cin>>c;
    int t;cin>>t;
    for(;t--;work());
}
}
int main(){
    freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    ios_base::sync_with_stdio(false),cin.tie(nullptr);
    Mortis::main();
    return 0;
}