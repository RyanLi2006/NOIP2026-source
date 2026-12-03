#include<bits/stdc++.h>
#define LL long long
#define fi first
#define se second
using namespace std;

int T,n,p,a[10];
map<int,int>g;

void dfs(int d){
    if(d>5){
        int s=0,h=0;
        for(int i=1;i<=n;i++)s+=a[i],h=10*h+a[i];
        g[h]=s;
        return;
    }
    int b[10]={};
    for(int i=1;i<=n;i++)b[i]=a[i];
    for(int i=1;i<=n;i++)
        for(int j=i;j<=n;j++){
            for(int k=i;k<=j;k++){
                for(int x=i;x<=j;x++)a[x]=k;
                dfs(d+1);
                for(int x=i;x<=j;x++)a[x]=b[x];
            }
        }
}

void solve(){
    scanf("%d%d",&n,&p);
    g.clear();
    for(int i=1,x;i<=n;i++)scanf("%d",&x);
    dfs(1);
    int ans=0;
    for(auto i:g)ans+=i.se;
    printf("%d\n",ans);
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d",&T);
    scanf("%d",&T);
    while(T--)solve();
    return 0;
}