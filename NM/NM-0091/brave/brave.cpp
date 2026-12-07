#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
#define int long long
int n,q,a[maxn],x[maxn];
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
    return x*f;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int _,T;
    _=read();
    T=read();
    while(T--){
        n=read(),q=read();
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        long long b,t;
        int y;
        while(q--){
            b=read(),y=read(),t=read();
            int l,r;
            bool flag=1;
            r=lower_bound(x+1,x+n+1,y)-x;
            l=r-1;
            while(t>=0){
                if(b<a[l]&&b<a[r])break;
                if(flag){
                    if(r>n)break;
                    t-=x[r]-y;
                    y=x[r];
                    if(t<0)break;
                    if(b>=a[r]){
                        b+=a[r];
                        r++;
                    }
                    else flag=!flag;
                }
                else{
                    if(l<1)break;
                    t-=y-x[l];
                    y=x[l];
                    if(t<0)break;
                    if(b>=a[l]){
                        b+=a[l];
                        l--;
                    }
                    else flag=!flag;
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
