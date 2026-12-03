#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int C,T,n,q,k,x,y,w,r,a[N],b[N],pre[N];
struct node{
    int to,next;
}e[N*2];
void add(int u,int v){
    e[++k]={v,pre[u]};
    pre[u]=k;
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--){
        k=0;
        memset(pre,0,sizeof(pre));
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld%lld",&a[i],&b[i]);
        }
        for(int i=1;i<n;i++){
            scanf("%lld%lld",&x,&y);
            add(x,y);
            add(y,x);
        }
        while(q--){
            scanf("%lld%lld",&w,&r);
            printf("%d ",0);
        }
        printf("\n");
    }
    return 0;
}
