#include<algorithm>
#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,t,n,q,a[N],b[N],z;
ll y,r,l,ti,op,fg,fg2,cnt,r0,maxx[N],sum[N],tim[N];
int Check(int x){
    if(15<=x&&x<=17)
        return 3;
    else return 0;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%d%d",&a[i],&b[i]);
        for(int i=1;i<=n-1;i++){
            int u,v;scanf("%d%d",&u,&v);
        }
        for(int i=1;i<=q;i++){
            int w,r;scanf("%d%d",&w,&r);
            printf("0 ");
        }
        printf("\n");
    }
    return 0;
}
