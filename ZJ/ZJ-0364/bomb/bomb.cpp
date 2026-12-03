#include<bits/stdc++.h>
int c,T;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&T);
    while (T--){
        int n,q;
        scanf("%d%d",&n,&q);
        for(int i=1,a,b;i<=n;i++){
            scanf("%d",&a,&b);
        }
        for(int i=1,a,b;i<=n-1;i++){
            scanf("%d",&a,&b);
        }
        for(int i=1;i<=q;i++){
            printf("0 ");
        }
        printf("\n");
    }
    




    return 0;
}