#include<bits/stdc++.h>
using namespace std;
long long a[600005];
long long p[600005];
bool vis[1200010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        memset(p,0,sizeof(p));
        memset(a,0,sizeof(a));
        long long n,q;
        cin>>n>>q;
        for(long long i=1;i<=n;i++)
        cin>>a[i];
        for(long long i=1;i<=n;i++){
            long long x;
            cin>>x;
            p[x]=i;
        }
        for(long long i=1;i<=q;i++){
        memset(vis,0,sizeof(vis));
         long long b,y,r;
        cin>>b>>y>>r;
        bool disable=1;
        long long now=y;
        long long ans=b;
        if(r>10000000000) r=1000000000;
            while(r--){
                if(disable) now+=1;
                else if(disable==0) now-=1;
                if((p[now]>0||p[now]<0)&&vis[now+600005]==0){
                    if(ans<a[p[now]]){
                        if(disable==1)
                        disable=0;
                        else
                        disable=1;
                    }
                    else if(ans>=a[p[now]]){
                        ans+=a[p[now]];
                        vis[now+600005]=1;
                    }
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
