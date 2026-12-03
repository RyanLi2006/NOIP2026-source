#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int C,T,n,q,a[N],x[N],s[N],f[N];
int found1(int y){
    int l=1,r=n;
    if(y<x[1]) return 1;
    if(y>x[n]) return n+1;
    while(l<=r){
        int mid=l+r>>1;
        if(x[mid]<y) l=mid+1;
        else r=mid-1;
    }
    return l;
}
int found2(int b,int y,int r1){
    int l=1,r=n;
    while(l<=r){
        int mid=l+r>>1;
        if(x[mid]-y<=r1) l=mid+1;
        else r=mid-1;
    }
    r=l-1,l=1;
    while(l<=r){
        int mid=l+r>>1;
        if(b>=f[mid]) l=mid+1;
        else r=mid-1;
    }
    return b+s[l-1];
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        if(C==15||C==16||C==17){
            for(int i=1;i<=n;i++){
                if(f[i-1]+s[i-1]>=a[i]) f[i]=f[i-1];
                else f[i]=f[i-1]+a[i]-f[i-1]-s[i-1];
            }
        }
        while(q--){
            int b,y,r,op=0;
            scanf("%lld%lld%lld",&b,&y,&r);
            if(C==15||C==16||C==17){
                printf("%lld ",found2(b,y,r));
                continue;
            }
            int time=0;
            int t1=found1(y);
            int t2=t1-1;
            int cnt=0;
            if(t1>n){
                printf("%lld ",b);
                continue;
            }
            while(1){
                bool f=0;
                if(op==0){
                    for(int i=t1;i<=n;i++){
                        if(x[i]-y>r-time){
                            b+=s[i-1]-s[t1-1];
                            f=1;
                            break;
                        }
                        if(a[i]>b+s[i-1]-s[t1-1]){
                            if(i==t1) cnt++;
                            else cnt=0;
                            b+=s[i-1]-s[t1-1];
                            t1=i;
                            if((x[i]-y)*2>r-time) f=1;
                            else time+=(x[i]-y)*2;
                            break;
                        }
                        if(i==n){
                            b+=s[n]-s[t1-1];
                            f=1;
                            break;
                        }
                    }
                }
                else{
                    if(t2==0){
                        f=1;
                        break;
                    }
                    for(int i=t2;i>=1;i--){
                        if(y-x[i]>r-time){
                            b+=s[t2]-s[i];
                            f=1;
                            break;
                        }
                        if(a[i]>b+s[t2]-s[i]){
                            if(i==t2) cnt++;
                            else cnt=0;
                            b+=s[t2]-s[i];
                            t2=i;
                            if((y-x[i])*2>r-time) f=1;
                            else time+=(y-x[i])*2;
                            break;
                        }
                        if(i==1){
                            b+=s[t2];
                            f=1;
                            break;
                        }
                    }
                }
                op=1-op;
                if(f) break;
                if(cnt>=3) break;
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
