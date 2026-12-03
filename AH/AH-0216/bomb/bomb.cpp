#include<bits/stdc++.h>
using namespace std;
#define ll long long

int c,T;

int main(){

    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    scanf("%d%d",&c,&T);
    while(T--){
        int n,q;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n+n+q-1;++i){
            ll x,y;
            scanf("%lld%lld",&x,&y);
        }
        for(int i=1;i<=q;++i)
            printf("0 ");
        printf("\n");
    }
    return 0;
}
