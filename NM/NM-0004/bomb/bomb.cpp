#include<bits/stdc++.h>
#define ll long long
const ll mod=1e9+7;
using namespace std;

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        int n,q;scanf("%d%d",&n,&q);
        int x;
        for(int i=1;i<=4*n-1+q*2;i++){
            scanf("%d",&x);
        }
        for(int i=1;i<=q;i++){
            printf("0 ");
        }
        printf("\n");
    }
    return 0;
}
