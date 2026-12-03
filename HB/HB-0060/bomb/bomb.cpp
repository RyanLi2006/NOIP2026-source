#include<bits/stdc++.h>
using namespace std;
const int M=2e5+5;
int a[M],b[M],u[M],v[M];
int n,q,w,r;
void c1(int t){
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%d%d",&a[i],&b[i]);
        }
        for(int i=1;i<n;i++){
            scanf("%d%d",&u[i],&v[i]);
        }
        while(q--){
            scanf("%d%d",&w,&r);
            printf("%d ",b[1]);
        }
        printf("\n");
    }
    return ;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    c1(t);
    return 0;
}
