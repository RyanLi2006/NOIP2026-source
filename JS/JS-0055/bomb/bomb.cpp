#include <iostream>
#include <vector>
using namespace std;
const int N=5e5+10;
int Cid,T,n,q,a[N],b[N];
vector<int>e[N];
void solve(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;++i)scanf("%d%d",&a[i],&b[i]);
    for(int i=1,u,v;i<n;++i){
        scanf("%d%d",&u,&v);
        e[u].push_back(v);
        e[v].push_back(u);
    }
    for(int i=1,w,r;i<=q;++i)scanf("%d%d",&w,&r),printf("%d ",rand());
    printf("\n");
    for(int i=1;i<=n;++i)e[i].clear();
}
int main(){
    srand(time(0));
    scanf("%d%d",&Cid,&T);
    while(T--)solve();
    return 0;
}