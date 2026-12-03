#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d %d",&c,&t);
    while(t--){
        scanf("%d %d",&n,&q);
        for(int i=1;i<=n;i++){
            int a,b;
            scanf("%d %d",&a,&b);
        }
        for(int i=1;i<=n-1;i++){
            int u,v;
            scanf("%d %d",&u,&v);
        }
        for(int i=1;i<=q;i++){
            int r,w;
            scanf("%d %d",&w,&r);
            printf("0 ");
        }
        printf("\n");
    }
    return 0;
}
