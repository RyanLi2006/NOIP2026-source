#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+12;
int c,t,n,q,a[N],x[N],b,y,r,whe,ml,mr;
bool stp=0;
inline int bet(){
    int l=1,r=n,mid=(1+n)>>1;
    while(l<=r){
        mid=(l+r)>>1;
        if(x[mid]>y){
            r=mid-1;
        }else{
            l=mid+1;
        }
    }
    return l;
}
inline bool go_right(){
    bool re=0;
    while(1){
        r-=abs(x[mr]-y);
        if(r<0){
            stp=1;
            break;
        }
        y=x[mr];
        if(b>=a[mr]){
            re=1;
            b+=a[mr];
            ++mr;
            if(mr>n){
                stp=1;
                break;
            }
        }else{//勇者被击败
            break;
        }
    }
    return re;
}
inline bool go_left(){
    bool re=0;
    while(1){
        r-=abs(x[ml]-y);
        if(r<0){
            stp=1;
            break;
        }
        y=x[ml];
        if(b>=a[ml]){
            re=1;
            b+=a[ml];
            --ml;
            if(ml<1){
                stp=1;
                break;
            }
        }else{
            break;
        }
    }
    return re;
}
signed main(){
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
//freopen("brave6.in","r",stdin);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;++i){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;++i){
            scanf("%lld",&x[i]);
        }
        while(q--){
            stp=0;
            scanf("%lld%lld%lld",&b,&y,&r);
            //cout<<b<<";"<<y<<";"<<r<<"\n";
            whe=bet();//勇者在whe-1,whe魔物之间
            ml=whe-1,mr=whe;
            if(whe>n){
                printf("%lld ",b);
                continue;
            }
            while(!stp){
                bool fl0=go_right();
                if(stp){
                    break;
                }
                bool fl1=go_left();
                if(!fl0&&!fl1){
                    break;
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
