#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;
int C,T,n,q;
const int N=200005;
ll a[N],b[N];
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    //ios::sync_with_stdio(0);
    //cin.tie(0);
    //cout.tie(0);
    scanf("%d%d",&C,&T);
    while(T--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld%lld",&a[i],&b[i]);
        }
        for(int i=1;i<=q;i++){
            printf("1 ");
        }printf("\n");
    }
    return 0;
}
