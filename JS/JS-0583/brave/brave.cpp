#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int c,T;
int n,q;
int a[N];
int x[N];
bool f[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while (T--){
        scanf("%d%d",&n,&q);
        for (int i=1;i<=n;++i)
            scanf("%d",&a[i]);
        for (int i=1;i<=n;++i)
            scanf("%d",&x[i]);
        while (q--){
            int y;
            long long r,b;
            memset(f,0,sizeof(f));
            scanf("%lld%d%lld",&b,&y,&r);
            if (y>x[n])
                printf("%d ",b);
            else{
                int i=1;
                while (y>x[i]){
                    i++;
                }
                int z=1;
                while (r){
                    if (r-(x[i]-y)*z>=0){
                        if (b>=a[i]){
                            if (!f[i]){
                                r-=(x[i]-y)*z;
                                b+=a[i];
                                y=x[i];
                            }
                        }
                        else{
                            z*=-1;
                        }
                        f[i]=true;
                        i+=z;
                        if (a[i]>b && a[i-z]>b)
                            r=0;
                    }
                    else
                        r=0;
                    if ((i<=0  && f[1])|| (i>n && f[n]))
                        r=0;
                }
                printf("%lld ",b);
            }
        }
        printf("\n");
    }
    return 0;
}
