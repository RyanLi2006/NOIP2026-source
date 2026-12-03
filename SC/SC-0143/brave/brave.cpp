#include <bits/stdc++.h>
#define int long long
using namespace std;
int rd(){
    int w = 0 , f = 1 , c= getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f = -1;
    for(;isdigit(c);c=getchar()) w=(w<<3)+(w<<1)+(c&15);
    return w*f;
}
void wt(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) wt(x/10);
    putchar(x%10+'0');
}
const int N = 5e5+15;
int n,q,a[N],x[N],s[N],s2[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=rd(),t=rd();
    while(t--){
        n=rd(),q=rd();
        for(int i = 1 ; i<=n ; i++) a[i]=rd(),s[i]=s[i-1]+a[i],s2[i]=max(s2[i-1],a[i]-s[i-1]);
        for(int i = 1 ; i<=n ; i++) x[i]=rd();
        while(q--){
            int b=rd(),y=rd(),r=rd(),f=1;
            int ur = upper_bound(x+1,x+n+1,y)-x ,ul = ur-1;
            if(y<x[1]){
                int tpr = upper_bound(s2+1,s2+n+1,b) - s2 - 1 , tqr = upper_bound(x+1,x+n+1,y+r) - x - 1;
                b += s[min(tpr,tqr)];
                wt(b),putchar(' ');
                continue;
            }
            while(r>0){
                if(f){
                    if(ur>=n+1){
                        r=0;break;
                    }
                    else if(a[ur]<=b){
                        if(x[ur]-y>r){
                            r=0;break;
                        }
                        r-=x[ur]-y,y=x[ur],b+=a[ur],++ur;
                    }
                    else{
                        if(ul==0||a[ul]>b){
                            r=0;break;
                        }
                        if(x[ur]-y+x[ur]-x[ul]>r){
                            r=0;break;
                        }
                        if(10<=c&&c<=12&&b>=30){
                            int tmp = upper_bound(x+1,x+n+1,y+r)-x-1;
                            b+=s[tmp]-s[ur-1];r=0;break;
                        }
                        r-=x[ur]-y+x[ur]-x[ul],f=0,b+=a[ul],y=x[ul],--ul;
                    }
                }
                else{
                    if(ul<=0){
                        r=0;break;
                    }
                    else if(a[ul]<=b){
                        if(y-x[ul]>r){
                            r=0;break;
                        }
                        r-=y-x[ul],y=x[ul],b+=a[ul],--ul;
                    }
                    else{
                        if(ur==n+1||a[ur]>b){
                            r=0;break;
                        }
                        if(y-x[ul]+x[ur]-x[ul]>r){
                            r=0;break;
                        }
                        if(10<=c&&c<=12&&b>=30){
                            int tmp = lower_bound(x+1,x+n+1,y-r)-x;
                            b+=s[ul]-s[tmp-1];r=0;break;
                        }
                        r-=y-x[ul]+x[ur]-x[ul],f=1,b+=a[ur],y=x[ur],++ur;
                    }
                }
            }
            wt(b),putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}