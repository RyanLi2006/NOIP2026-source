#include<bits/stdc++.h>
#define ll long long

using namespace std;

ll read(){
    ll x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
    return x*f;
}

int c,t;
int n,q,x[500005],a[500005],y;
ll r,b;

ll sol(){
    int L,R,f=1;ll t=0;
    for(int i = 0;i<n;i++) if(x[i]<y&&y<x[i+1]){L=i,R=i+1;break;}
    if(r<x[R]-y) return b;
    t=x[R]-y;
    while(L>=0&&R<=n&&t<=r){
        if(L==0&&(!f==1)) break;
        if(f==1){
            if(a[R]<=b) b+=a[R],t+=x[R+1]-x[R],R++;
            else f=0,t+=x[R]-x[L];
        }else{
            if(a[L]<=b) b+=a[L],t+=x[L]-x[L-1],L--;
            else f=1,t+=x[R]-x[L];
        }
        if(a[L]>b&&a[R]>b) return b;
    }
    return b;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),q=read();
        for(int i = 1;i<=n;i++) a[i]=read();
        for(int i = 1;i<=n;i++) x[i]=read();
        x[0]=-0x3f3f3f3f,x[n+1]=0x3f3f3f3f;
        while(q--){
            b=read(),y=read(),r=read();
            if(y>x[n]){printf("%lld ",b);continue;}
            printf("%lld ",sol());
        }
        putchar('\n');
    }
    return 0;
}