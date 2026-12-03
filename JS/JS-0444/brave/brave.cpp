#include<bits/stdc++.h>
using namespace std;
#define int long long 

inline int read(){
    int a=0,s=1;
    char d=getchar_unlocked();
    while(!isdigit(d)){
        if(d=='-') s=-1;
        d=getchar_unlocked();
    }
    while(isdigit(d)){
        a=(a<<1)+(a<<3)+d-48;
        d=getchar_unlocked();
    }
    return a*s;
}

int ksm(int a,int s,int mod){
    int base=a,d=s,ans=1;
    while(d){
        if(d&1) ans=ans*base%mod;
        d=d>>1;
        base=base*base%mod;
    }
    return ans;
}

int n,q,a[5000005],x[5000005],b,y,t,l,r,mid;
bool z,flg;

void sol(){
    b=read(),y=read(),t=read(),z=1,flg=1;
    // for(int i=1;i<=n;i++){
    //     printf("%d ",a[i]);
    // }printf("\n");
    // for(int i=1;i<=n;i++){
    //     printf("%d ",x[i]);
    // }printf("\n");
    l=0,r=n;
    if(y<x[1]) l=r=0,flg=0;
    mid=l+r>>1;
    if(y>x[n]){
        printf("%lld ",b);return;
    }
    while(x[mid]>y||x[mid+1]<y){
        if(!flg) break;
        if(x[mid]>y){
            r=mid;
        }
        if(x[mid+1]<y){
            l=mid+1;
        }
        mid=l+r>>1;
    }
    l=mid,r=mid+1;
    // printf("%d %d %d %d %d \n",l,r,x[l],x[r],y);

    while(t&&l&&r<=n){
        if(a[l]>b&&a[r]>b) break;
        if(z){
            t=t-(x[r]-y),y=x[r];
            if(t<0) break;
            if(a[r]<=b){
                // printf("r=%d \n",r);
                b+=a[r],r++;
            }
            else z=0;
        }else{
            t=t-(y-x[l]),y=x[l];
            if(a[l]<=b) b+=a[l],l--;
            else z=1;
        }
    }
    printf("%lld ",b);
    return;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),T=read();
    while(T--){
        n=read(),q=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
        for(int i=1;i<=n;i++){
            x[i]=read();
        }
        for(int tt=1;tt<=q;tt++){
            sol();
        }
        printf("\n");
    }

    return 0;
}
/*

--.--. ....
--.--. .--.
----.  .... .
----.  .--


YOASOBY(?) huai le bu hui pin
dou gei wo qu ting 
zangsongdefulilian()
*/