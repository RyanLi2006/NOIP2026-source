#include <iostream>
#include <cstdio>
using namespace std;
#define ll long long
ll c,t,n,q,i;
struct monster{
    ll a,x,next,last;
    bool ifuse;
}mon[500003];
ll b,y,r,moved,start,el,er,ans,mid;
void del(ll need){
    if (need==0 || need==n+1) return;
    mon[mon[need].next].last=mon[need].last;
    mon[mon[need].last].next=mon[need].next;
    mon[need].ifuse=1;
    return;
}
ll zef(ll need){
    el=1,er=n,ans=n+1;
    while (el<=er){
        mid=(el+er)/2;
        if (mon[mid].x>=need){
            ans=mid;
            er=mid-1;
        }
        else el=mid+1;
    }
    while (mon[ans].ifuse==1) ans=mon[ans].next;
    return ans;
}

void solve(ll under,ll strong,ll time);
void solvef(ll under,ll strong,ll time){
    if (time<=0){
        printf("%lld ",strong);
        return;
    }
    moved=0,start=under;
    while (time-(mon[under].x-mon[mon[under].last].x)>=0){
        while (mon[under].ifuse==1 && mon[under].last>0) ans=mon[under].last;
        if (mon[under].last<=0) break;
        if (strong>=mon[mon[under].last].a){
            moved+=(mon[under].x-mon[mon[under].last].x);
            time-=(mon[under].x-mon[mon[under].last].x);
            strong+=mon[mon[under].last].a;
            del(mon[under].last);
            under=mon[under].last;
        }
        else{
            solve(start,strong,time-moved-2*(mon[under].x-mon[mon[under].last].x));
            return;
        }
    }
    printf("%lld ",strong);
}
void solve(ll under,ll strong,ll time){
    if (time<=0){
        printf("%lld ",strong);
        return;
    }
    moved=0,start=under;
    while (time-(mon[mon[under].next].x-mon[under].x)>=0){
        while (mon[under].ifuse==1 && mon[under].next<=n) ans=mon[under].next;
        if (mon[under].next>n) break;
        if (strong>=mon[mon[under].next].a){
            moved+=(mon[mon[under].next].x-mon[under].x);
            time-=(mon[mon[under].next].x-mon[under].x);
            strong+=mon[mon[under].next].a;
            del(mon[under].next);
            under=mon[under].next;
        }
        else{
            solvef(start,strong,time-moved-2*(mon[mon[under].next].x-mon[under].x));
            return;
        }
    }
    printf("%lld ",strong);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    while (t--){
        scanf("%lld %lld",&n,&q);
        for (i=1;i<=n;i++){
            scanf("%lld",&mon[i].a);
            mon[i].next=i+1;
            mon[i].last=i-1;
            mon[i].ifuse=0;
        }
        for (i=1;i<=n;i++){
            scanf("%lld",&mon[i].x);
        }
         for (i=1;i<=q;i++){
            scanf("%lld %lld %lld",&b,&y,&r);
            start=zef(y);
            if (start==n+1 || mon[start].x-y>=r){
                printf("%lld ",b);
                continue;
            }
            if (b>=mon[start].a){
                r-=mon[start].x-y;b+=mon[start].a;
                solve(start,b,r);
            }
            else{
                if (start==1 || mon[start-1].a>b){
                    printf("%lld ",b);
                    continue;
                }
                else{
                    r-=2*mon[start].x-mon[start-1].x-y;
                    b+=mon[start-1].a;
                    solvef(start-1,b,r);
                }
            }
         }
         printf("\n");
    }
}
