#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int n,q,a[N],b[N];
vector<int>G[N];

int solve(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++)G[i].clear();
    for(int i=1;i<=n;i++)scanf("%d%d",a+i,b+i);
    for(int i=1,u,v;i<n;i++)scanf("%d%d",&u,&v),G[u].push_back(v),G[v].push_back(u);

    return 0;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int t;scanf("%*d%d",&t);
    while(t--)solve();
    return 0;
}