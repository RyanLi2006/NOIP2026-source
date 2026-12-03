#include<bits/stdc++.h>
using namespace std;

int c,t,n,q,a,b,u,v,w,r,mx=0;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q),mx=0;
        for(int i=1;i<=n;i++) scanf("%d%d",&a,&b),mx=max(mx,b);
        for(int i=1;i<=n-1;i++) scanf("%d%d",&u,&v);
        while(q--){
            scanf("%d%d",&w,&r);
            printf("%d ",mx);
        }
        printf("\n");
    }
    return 0;
}
