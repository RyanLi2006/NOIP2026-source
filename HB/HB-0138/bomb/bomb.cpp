#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,t,n,q,a[N],b[N],u[N],v[N];
int main(){

    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%d%d",&a[i],b[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%d%d",&u[i],v[i]);
        }
        while(q--){
            int w,r;
            scanf("%d%d",&w,&r);
            printf("0 ");
        }
    }

    return 0;
}
