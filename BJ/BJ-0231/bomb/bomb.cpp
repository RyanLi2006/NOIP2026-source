#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
long long a[N],b[N];
vector<int> e[N];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        scanf("%d %d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld %lld",&a[i],&b[i]);
        }
        for(int i=1;i<n;i++){
            int u,v;
            scanf("%d %d",&u,&v);
            e[u].push_back(v);
            e[v].push_back(u);
        }
        long long ans=0;
        for(int i=1;i<=n;i++){
            ans=max(min(a[i]+a[i+1],b[i]),ans);
        }
        for(int i=1;i<=q;i++){
            long long w,r;
            scanf("%lld %lld",&w,&r);
            printf("%lld ",ans-w/2);
        }
    }
    return 0;
}
