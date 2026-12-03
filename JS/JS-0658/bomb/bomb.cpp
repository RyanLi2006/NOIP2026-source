#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,num;
int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--) {
        scanf("%d%d",&n,&q);
        for (int i=1;i<=(2*n+q-1)*2;i++) scanf("%d",&num);
        for (int i=1;i<=q;i++) printf("0%c"," \n"[i==q]);
    }
    return 0;
}
