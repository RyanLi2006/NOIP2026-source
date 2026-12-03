#include <bits/stdc++.h>
using namespace std;
mt19937 rnd((random_device())());

int main() {
    freopen("data.in","w",stdout);
    int T=rnd()%10+1;
    printf("0 %d\n",T);
    while(T--) {
        int V=1e9+7;
        int n=rnd()%6+1,p=rnd()%V;
        printf("%d %d\n",n,p);
        for(int i=1;i<=n;i++) printf("%d ",rnd()%(n+1));printf("\n");
    }
    return 0;
}