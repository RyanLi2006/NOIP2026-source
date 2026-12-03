#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i = l;i <= r;++i)
#define per(i,l,r) for(int i = l;i >= r;--i)
#define ll long long
#define de(x...) fprintf(stderr,x)
const int N = 500005,M = 21,I = 1000000000;
const ll I2 = 1e16;
int Tid,TT,n,T,a[N];
ll p[N];
ll s[N];
int lo[N];
struct ST{
    ll a[N],st[M][N];
    ll rmq(int l,int r){
        if(l > r)   return -I2;
        int k = lo[r-l+1];
        return max(st[k][l],st[k][r-(1<<k)+1]);
    }
    void init(){
        rep(i,1,n)  st[0][i] = a[i];
        rep(i,1,lo[n])
            rep(j,1,n-(1<<i)+1)  st[i][j] = max(st[i-1][j],st[i-1][j+(1<<i-1)]);
    }
}f,g;
int findpos(ll y){//last x_i <= y
    if(y > p[n])    return n;
    int l = 1,r = n;//first x_l > y
    while(l < r){
        int mid = (l+r)>>1;
        if(p[mid] > y)  r = mid;
        else    l = mid+1;
    }
    return l-1;
}
void gr(ll &b,ll &y,ll &t){
    int x = findpos(y);
    if(p[x] == y)   --x;
    if(b > I){
        int X = findpos(y+t);
        b += s[X]-s[x],y = y+t,t = 0;
        return;
    }
    // de("  gr(%lld,%lld,%lld) | x = %d | %lld\n",b,y,t,x,b - s[x]);
    int l = x,r = n;
    while(l < r){
        int mid = (l+r+1)>>1;
        if(f.rmq(x+1,mid) <= b - s[x])  l = mid;
        else    r = mid-1;
    }
    int X = min(l,findpos(y+t))+1;//to X,back
    // de("    p[%d] = %lld | %lld\n",X,p[X],y+t);
    if(p[X] == y+t){
        if(f.rmq(x+1,X) <= b - s[x])    b += s[X]-s[x],y += t,t = 0;
        else    b += s[X-1] - s[x],y += t,t =0;
        return;
    }
    // de("  l = %d | X = %d\n",l,X);
    ll de = p[X]-y;
    b += s[X-1]-s[x];
    y = p[X],t -= de;
}
int findpos2(ll y){//first x_i >= y
    if(y > p[n])    return n+1;
    int l = 1,r = n;
    while(l < r){
        int mid = (l+r)>>1;
        if(p[mid] >= y)  r = mid;
        else    l = mid+1;
    }
    return l;
}
void gl(ll &b,ll &y,ll &t){
    int x = findpos2(y);
    if(p[x] == y)   ++x;
    if(b > I){
        int X = findpos2(y-t);
        b += s[x]-s[X-1];
        y -= t,t = 0;
        return;
    }
    // de("  gl(%lld,%lld,%lld) | x = %d | %lld\n",b,y,t,x,b+s[x-1]);
    int l = 1,r = x;//can reach l
    while(l < r){
        int mid = (l+r)>>1;
        // de("    mid = %d | %lld\n",mid,g.rmq(mid,x-1));
        if(g.rmq(mid,x-1) <= b + s[x-1])  r = mid;
        else    l = mid+1;
    }
    int X = max(l,findpos2(y-t))-1;
    // de("  l = %d | X = %d\n",l,X);
    b += s[x-1] - s[X];
    t -= y-p[X],y = p[X];
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&Tid,&TT);
    rep(ti,1,TT){
        scanf("%d%d",&n,&T);
        rep(i,1,n)  scanf("%d",&a[i]),s[i] = s[i-1] + a[i];
        rep(i,1,n)  scanf("%lld",&p[i]);
        p[0] = -I2,p[n+1] = I2;
        rep(i,2,n)  lo[i] = lo[i>>1]+1;
        rep(i,1,n)  f.a[i] = a[i] - s[i-1],g.a[i] = a[i] + s[i];
        f.init(),g.init();
        rep(tt,1,T){
            ll b,y,t;
            scanf("%lld%lld%lld",&b,&y,&t);
            if(y > p[n]){
                printf("%lld%c",b," \n"[tt==T]);
                continue;
            }
            ll l = y,r = y;
            while(t >= 0){
                ll bb = b;
                gr(b,y,t),r = y;
                if(t < 0)   break;
                t -= y-l,y = l;
                if(t < 0)  break;
                gl(b,y,t),l = y;
                if(t < 0)  break;
                t -= r-y,y = r;
                if(t < 0)  break;
                if(bb == b)  break;
            }
            printf("%lld%c",b," \n"[tt==T]);
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}