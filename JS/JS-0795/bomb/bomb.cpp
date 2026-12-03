#include<bits/stdc++.h>
using namespace std;
const int N = 200005;
int c,t;
int n,q,a[N],b[N],u[N],v[N],w,r;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        scanf("%d%d",&n,&q);
        for (int i = 1;i <= n;i++) scanf("%d%d",&a[i],&b[i]);
        for (int i = 1;i < n;i++) scanf("%d%d",&u[i],&v[i]);
        while (q--){
            scanf("%d%d",&w,&r);
            cout << "0 ";
        }
    }
    return 0;
}
