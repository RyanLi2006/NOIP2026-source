#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],lst[N],nxt[N],y;
long long b,r;
bool flag=0;
void solve2(int i);
void solve1(int i){
    // printf("%d %lld %lld\n",i,b,r);
    int to=nxt[i];
    if (to>n) return;
    if (x[to]-x[i]>r) return;
    r-=x[to]-x[i];
    if (a[to]<=b){
        b+=a[to];
        lst[nxt[to]]=lst[to];
        nxt[lst[to]]=nxt[to];
        flag=0;
        solve1(to);
    }else{
        if (flag) return;
        flag=1;
        solve2(to);
    }
}
void solve2(int i){
    // printf("%d %lld %lld\n",i,b,r);
    int to=lst[i];
    if (to<1) return;
    if (x[i]-x[to]>r) return;
    r-=x[i]-x[to];
    if (a[to]<=b){
        b+=a[to];
        nxt[lst[to]]=nxt[to];
        lst[nxt[to]]=lst[to];
        flag=0;
        solve2(to);
    }else{
        if (flag) return;
        flag=1;
        solve1(to);
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        scanf("%d%d",&n,&q);
        for (int i=1;i<=n;i++) scanf("%d",&a[i]);
        for (int i=1;i<=n;i++) scanf("%d",&x[i]);
        while (q--){
            scanf("%lld%d%lld",&b,&y,&r);
            for (int i=0;i<=n+1;i++) lst[i]=i-1,nxt[i]=i+1;
            int pos=lower_bound(x+1,x+n+1,y)-x;
            r+=y-x[pos-1];
            solve1(pos-1);
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}