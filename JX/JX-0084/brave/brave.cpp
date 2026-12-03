#include<iostream>
#include<algorithm>
#include<cmath>
#include<queue>
using namespace std;
typedef long long ll;
const int M = 5e5 + 10;
int a[M],x[M];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d %d",&c,&t);
    for(int T = 1;T<=t;T++){
        int n,q;
        scanf("%d %d",&n,&q);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        for(int i=1;i<=n;i++) scanf("%d",&x[i]);

        a[n+1] = x[n+1] = 0;
        for(int i=1;i<=q;i++){
            ll b,y,r;
            scanf("%lld %lld %lld",&b,&y,&r);
            int ny = upper_bound(x+1,x+1+n,y) - x;
            r -= x[ny]-y;
            int le = ny - 1,ri = ny +1,face = 1,loss = 0;
            y = ny;
            while(r>=0&&y<=n&&y>=1){
                if(b>=a[y]){
                    b += a[y];
                    loss = 0;
                }else{
                    loss++;
                    if(face>0) ri = y;
                    else le = y;
                    face = -face;

                }
                if(face>0){
                    if(ri>n) break;
                    r -= x[ri] - x[y];
                    y = ri++;
                }else{
                    if(le<1) break;
                    r -= x[y] - x[le];
                    y = le--;
                }
                if(loss==2) break;
            }
            printf("%lld ",b);
        }
        printf("\n");
    }

    return 0;
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000


6 7 7 8 8 6
*/
