#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
struct lyc{
    int le,ne;
};
int a[500100],x[500100],sum[500100];
lyc l[1000100][50],r[1000100][50];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        sum[0]=0;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            for(int j=1;(1<<j)<=n;j++){
                l[i][j]=r[i][j]={0,0};
            }
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            l[i-1][0]={x[i]-x[i-1],a[i-1]},r[i][0]={x[i]-x[i-1],a[i]};
        }
        for(int i=1;(1<<i-1)<=n;i++){
            for(int j=1;j<=n;j++){
                l[j][i].le=l[j][i-1].le+l[j+(1<<i-1)][i-1].le;
                l[j][i].ne=max(l[j][i-1].ne,l[j+(1<<i-1)][i-1].ne-sum[j+(1<<i-1)-1]+sum[j-1]);
            }
            for(int j=1;j<=n;j++){
                r[j][i].le=r[j][i-1].le+r[j-(1<<i-1)][i-1].le;
                r[j][i].ne=max(r[j][i-1].ne,r[j-(1<<i-1)][i-1].ne-sum[j]+sum[j-(1<<i-1)]);
            }
        }
        while(q--){
            int u,v,w,f=0;
            cin>>u>>v>>w;
            int it=lower_bound(x+1,x+1+n,v)-x;
            int bt=it;
            if(it>n){
                cout<<u<<' ';
                continue;
            }
            w-=x[it]-v;
            if(w<0){
                cout<<u<<' ';
                continue;
            }
            v=it;
            int k=ceil(log2(n-v+1.0));
            if(u==312932)f=1;
            while(k>=0&&v<=n){
                if(l[v][k].ne>u){
                    k--;
                }else if(l[v][k].le>w){
                    k--;
                }else{
                    v=v+(1<<k);
                    if(v-1>n)sum[v-1]=sum[n];
                    u+=sum[v-1]-sum[v-(1<<k)-1];
                    if(sum[v-1]-sum[v-(1<<k)-1]<=0)cout<<'&'<<sum[v]<<' '<<sum[v-(1<<k)-1]<<'&';
                    w-=x[v]-x[v-(1<<k)];
                    k--;
                }
            }
            if(v>=n+1){
                cout<<u;
            }else if(w<x[v+1]-x[v]&&u>=a[v]){
                cout<<u+a[v];
            }else{
                w-=x[v]-x[bt];
                if(w<0){
                    cout<<u<<' ';
                    continue;
                }
                v=bt-1;
                int k=ceil(log2(v+0.0));
                while(k>=0&&v>0){
                    if(r[v][k].ne>u){
                        k--;
                    }else if(r[v][k].le>w){
                        k--;
                    }else{
                        if(f)cout<<v<<' '<<k<<' '<<r[v][k].ne<<'(';
                        v=v-(1<<k);
                        u+=sum[v+(1<<k)]-sum[(v>0)?v:0];
                        if(sum[v+(1<<k)]-sum[(v>0)?v:0]<=0)cout<<'@'<<v+(1<<k)<<'@';
                        w-=x[v]-x[v-(1<<k)];
                        k--;
                    }
                }
                if(u>a[v])u+=a[v];
                cout<<u;
            }
            cout<<' ';
        }
        cout<<'\n';
    }
}
