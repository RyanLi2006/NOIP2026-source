#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[200002],x[200002],b,y,r,A[200002],str[22][200002],stl[22][200002];
inline void mn(int&b,int y,int r){
    int fx=1,L=y-1,R=y;
    while(r>=0&&1<=y&&y<=n&&(b>=a[L]||b>=a[R])){
        if(b>=a[y]){
            int _y=y;
            if(fx==1){
                for(int i=20;i>=0;i--)
                    if(_y+(1<<i)-1<=n&&str[i][_y]+A[y-1]<=b&&x[_y+(1<<i)-1]-x[y]<=r)
                        _y+=1<<i;
                r-=x[_y]-x[y];
                b+=A[_y-1]-A[y-1];
            }else{
                for(int i=20;i>=0;i--)
                    if(_y-(1<<i)+1>=1&&stl[i][_y]-A[y]<=b&&x[y]-x[_y-(1<<i)+1]<=r)
                        _y-=1<<i;
                r-=x[y]-x[_y];
                b+=A[y]-A[_y];
            }
            y=_y;
            L=min(L,y),R=max(R,y);
        }else{
            fx=-fx;
            if(fx==1)y=R;
            else y=L;
            r-=x[R]-x[L];
        }
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%lld",a+i),A[i]=A[i-1]+a[i];
        for(int i=1;i<=n;i++)scanf("%lld",x+i);
        for(int i=1;i<=n;i++)
            str[0][i]=a[i]-A[i-1],stl[0][i]=a[i]+A[i];
        x[0]=-2e9;
        for(int i=1;i<=20;i++)
            for(int j=1;j<=n;j++)
                str[i][j]=max(str[i-1][j],str[i-1][min(n,j+(1<<i>>1))]),
                stl[i][j]=max(stl[i-1][j],stl[i-1][max(1ll,j-(1<<i>>1))]);
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&r);
            for(int i=1;i<=n;i++)
                if(x[i-1]<y&&x[i]>=y){
                    mn(b,i,r-(x[i]-y));
                    break;
                }
            printf("%lld ",b);
        }
        putchar('\n');
    }
}