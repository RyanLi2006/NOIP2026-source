#include<bits/stdc++.h>
using namespace std;
const int N=5010;
const int MOD=1e9+7;
int c,t;
int n,p;
int a[N];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        scanf("%d%d",&n,&p);
        for (int i=1;i<=n;++i)
            scanf("%d",&a[i]);
        printf("%d\n",pow(p,n));
    }
    return 0;
}
