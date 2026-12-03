#include <bits/stdc++.h>
using namespace std;
int c,T,n,q;
long long a[200005],b[200005],sum[200005];
vector<int> v[200500];
int main(){freopen("bomb.in","r",stdin);
freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
        for(int j=1;j<=n;j++) scanf("%lld",&b[j]);
        for(int i=1;i<=n;i++) v[i].clear();
        for(int i=1;i<n;i++){
            int x,y;
            scanf("%d%d",&x,&y);
            v[x].push_back(y);
            v[y].push_back(x);
        }
        sort(b+1,b+n+1,greater<>());
        while(q--){
            int x,y;
            scanf("%d%d",&x,&y);
            printf("%lld ",x+y+1>n?0:b[y+x+1]);
        }printf("\n");
    }
    return 0;
}
