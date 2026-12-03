#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q,a[500010],x[500010];
int aa[500010];
int check(int y){
    int l=1,r=6;
    while(l<r){
        int m=l+r>>1;
       // cout<<m<<' ';
        if(y>=x[m]){
            l=m+1;
        }else{
            r=m;
        }
    }
    return l;
}
int fight(int b,int y,int r){
    if(y>x[n]) return b;
    int ans=b;
    int lp=check(y)-1,rp=check(y);
    bool f=false;
    int way=1;
    while(r>0){
        if(way==1){
            if(abs(x[rp]-y)<=r){
                r-=abs(x[rp]-y);
                y=x[rp];
                if(ans>=a[rp]){
                    ans+=a[rp];
                    rp++;//!?rp++?!
                    if(rp>n) return ans;
                    f=false;
                }else{
                    if(f){
                        break;
                    }
                    way=0;
                    f=true;
                }
            }else{
                break ;
            }
        }else{
            if(abs(x[lp]-y)<=r){
                r-=abs(x[lp]-y);
                y=x[lp];
                if(ans>=a[lp]){
                    f=false;
                    ans+=a[lp];
                    lp--;
                    if(lp<1) return ans;
                }else{
                    if(f) break;
                    way=1;
                    f=true;
                }
            }else{
                break ;
            }
        }
    }
    return ans;
}
int fightB(int b,int y,int r){
    if(y>x[n]) return b;
    int ans=b;
    int lp=check(y)-1,rp=check(y);
    bool f=false;
    int way=1;
    while(r>0){
        if(ans>=30){
            if(way==1){
                int endd=check(y+r);
                ans+=(aa[endd]-aa[rp]);
                return ans;
            }else{
                int endd=check(y-r-1);
                ans+=(aa[lp]-aa[endd]);
                return ans;
            }
        }
        if(way==1){
            if(abs(x[rp]-y)<=r){
                r-=abs(x[rp]-y);
                y=x[rp];
                if(ans>=a[rp]){
                    ans+=a[rp];
                    rp++;//!?rp++?!
                    if(rp>n) return ans;
                    f=false;
                }else{
                    if(f){
                        break;
                    }
                    way=0;
                    f=true;
                }
            }else{
                break ;
            }
        }else{
            if(abs(x[lp]-y)<=r){
                r-=abs(x[lp]-y);
                y=x[lp];
                if(ans>=a[lp]){
                    f=false;
                    ans+=a[lp];
                    lp--;
                    if(lp<1) return ans;
                }else{
                    if(f) break;
                    way=1;
                    f=true;
                }
            }else{
                break ;
            }
        }
    }
    return ans;
}
signed main(){
    freopen("brave.out","w",stdout);
    freopen("brave.in","r",stdin);
    scanf("%lld%lld",&c,&T);
    if(c==10||c==11||c==12){
        for(int ii=1;ii<=T;ii++){
            int b,y,r;
            scanf("%lld%lld",&n,&q);
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
                aa[i]=aa[i-1]+a[i];
            }
            for(int i=1;i<=n;i++){
                scanf("%lld",&x[i]);
            }
            for(int i=1;i<=q;i++){
                scanf("%lld%lld%lld",&b,&y,&r);
                printf("%lld ",fightB(b,y,r));
            }
            printf("\n");
        }
        return 0;
    }
    for(int ii=1;ii<=T;ii++){
        int b,y,r;
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        for(int i=1;i<=q;i++){
            scanf("%lld%lld%lld",&b,&y,&r);
            printf("%lld ",fight(b,y,r));
        }
        printf("\n");
    }
    return 0;
}
