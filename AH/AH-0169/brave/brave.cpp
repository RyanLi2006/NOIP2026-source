#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define int long long
using namespace std;
int read(){
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1,c=getchar();
        else c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=x*10+c-48;
        c=getchar();
    }
    return x*f;
}
const int N=5e5+5;
int a[N],x[N],ans[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int _=read(),T=read();while(T--){
        int n=read(),q=read();
        rep(i,1,n)a[i]=read();
        rep(i,1,n)x[i]=read();
        while(q--){
            int b=read(),y=read(),h=read();
            int z=upper_bound(x+1,x+n+1,y)-x;
            int i=z,t=y,l=0,r=0;
            while(h>0&&l+r<=n&&1<=i&&i<=n){
                if(b<a[z-l-1]&&b<a[z+r])break;
                h-=abs(x[i]-t);t=x[i];
                if(h<0)break;
                if(a[i]>b){
                    if(i>=z)i=z-l-1;
                    else i=z+r;
                }else{
                    b+=a[i];
                    if(i>=z)i++,r++;
                    else i--,l++;
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
