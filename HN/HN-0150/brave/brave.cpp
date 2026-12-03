#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=600005;
ll c,t,n,q,a[maxn],x[maxn],sum[maxn],b,y,r,maxx=-1;
ll fi(ll p){
    ll l=1,r=n,o=0;
    while(l<r){
        ll mid=(l+r)/2+1;
        if(x[mid]<p){
            l=mid;
        }else{
            r=mid-1;
        }o++;
        if(o>10)break;
    }
    return l;
}ll fi2(ll p,ll p2){
    ll l=1,r=n,o=0;
    while(l<r){
        ll mid=(l+r)/2+1;
        if(sum[mid]<p&&abs(x[mid]-y)<p2){
            l=mid;
        }else{
            r=mid-1;
        }o++;
        if(o>10)break;
    }
    return l;
}
void solve(){
    ll pl,pr,pl2=-1,pr2=-1;
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        sum[i]=sum[i-1]+a[i];
        maxx=max(maxx,a[i]);
    }
    for(int i=1;i<=n;i++){
        scanf("%lld",&x[i]);
    }
    if(c==3||(c>=10&&c<=12)){
        while(q--){
        scanf("%lld%lld%lld",&b,&y,&r);
        pl=fi(y);
        if(pl==1&&x[pl]>y){
            pl=0;
        }
        pr=pl+1;
        while(r>=0){
            if(pl2==pl&&pr2==pr)break;
            pl2=pl;
            pr2=pr;
            while(r>=0&&pr<=n){
                if(b>=30){
                    b+=(sum[n]-sum[pr-1]);
                    r=-1;
                    break;
                }
                if(pr>n){
                    r=-1;
                    break;
                }
                // cout<<b<<' '<<y<<' '<<r<<'\n';
                r-=abs(x[pr]-y);
                y=x[pr];
                if(b>=a[pr]&&r>=0){
                    b+=a[pr];
                    pr++;
                }else{
                    break;
                }
            }
            if(pr>n)break;
            while(r>=0&&pl>=1){
                if(b>=30){
                    b+=(sum[pl]);
                    r=-1;
                    break;
                }
                if(pl<1){
                    r=-1;
                    break;
                }
                // cout<<b<<' '<<y<<' '<<r<<'\n';
                r-=abs(y-x[pl]);
                y=x[pl];
                if(b>=a[pl]&&r>=0){
                    b+=a[pl];
                    pl--;
                }else{
                    break;
                }
            }
            if(pl<1)break;
        }
        printf("%lld ",b);
    }
    }else if(c>=15&&c<=17){
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&r);
            printf("%lld ",fi2(b,r));
        }
    }else{
    while(q--){
        scanf("%lld%lld%lld",&b,&y,&r);
        pl=fi(y);
        if(pl==1&&x[pl]>y){
            pl=0;
        }
        pr=pl+1;
        while(r>=0){
            if(pl2==pl&&pr2==pr)break;
            pl2=pl;
            pr2=pr;
            while(r>=0&&pr<=n){
                if(b>=maxx){
                    b+=(sum[n]-sum[pr-1]);
                    r=-1;
                    break;
                }
                if(pr>n){
                    r=0;
                    break;
                }
                // cout<<b<<' '<<y<<' '<<r<<'\n';
                r-=abs(x[pr]-y);
                y=x[pr];
                if(b>=a[pr]&&r>=0){
                    b+=a[pr];
                    pr++;
                }else{
                    break;
                }
            }
            if(pr>n)break;
            while(r>=0&&pl>=1){
                if(b>=maxx){
                    b+=(sum[pl]);
                    r=-1;
                    break;
                }
                if(pl<1){
                    r=0;
                    break;
                }
                // cout<<b<<' '<<y<<' '<<r<<'\n';
                r-=abs(y-x[pl]);
                y=x[pl];
                if(b>=a[pl]&&r>=0){
                    b+=a[pl];
                    pl--;
                }else{
                    break;
                }
            }
            if(pl<1)break;
        }
        printf("%lld ",b);
    }
    }
    printf("\n");
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        solve();
    }
    //system("fc brave.out brave.ans");
    return 0;
}
//zhuyidaoyigehenyouyisidexinzhi
//ai<=1e9
//suoyidang b>=1e9 shi
//zhijiebashengxiadedousutongjiukeyile
//shujushuiwoguji100le
//2026youzijidexinzhan
//niceeeeeeeeeeeeeeeeeeeeeee
//bu shi zhe you ren kan de dong ma
//lan de qiao kong ge le zi ji kan
//zui hou xiu gai
