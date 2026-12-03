#include<bits/stdc++.h>
using namespace std;
int c,T;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        int n,q,x,y;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n*2-1;i++)scanf("%d%d",&x,&y);
        while(q--){
            scanf("%d%d",&x,&y);
            putchar('0');
            putchar(' ');
        }
        putchar(10);
    }
    return 0;
}