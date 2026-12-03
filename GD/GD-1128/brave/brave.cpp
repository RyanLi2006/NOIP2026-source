#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;
const int N=510000;
int rfa[N],lfa[N];
int a[N],p[N];
long long s[N],lval[N],rval[N];
int n;
int st[N];
int top;
void init() {
    top=0;
    for(int i=0;i<=n+5;i++) {
        rfa[i]=lfa[i]=a[i]=0;
        s[i]=0ll,p[i]=0;
    }
}

void insert(int Id,long long val[],int fa[]) {
    while(top>0&&val[st[top]]<=val[Id]) top--;
    fa[Id]=st[top];
    st[++top]=Id;
}

void build() {
    for(int i=1;i<=n+1;i++) {
        s[i]=s[i-1]+a[i];
        lval[i]=a[i]+s[i];
        rval[i]=a[i]-s[i-1];
    }
    st[top=0]=0;
    for(int i=1;i<=n;i++) {
        insert(i,lval,lfa);
    }
    st[top=0]=n+1;
    for(int i=n;i>=1;i--) {
        insert(i,rval,rfa);
    }
}

long long query(int x,long long b,long long r) {
    // printf("%d %lld %lld\n",x,b,r);
    if(r<0) return b;
    int lstl=x-1,lstr=x;
    int xl=x-1,xr=x;
    while(1) {
        // printf("!!  %d %d\n",xl,xr);
        long long rV=b-s[xr-1];
        while(xr<=n&&rV>=rval[xr]) {
            int y=rfa[xr];
            // printf("$$  %d\n",y);
            if(y==n+1||p[y]-p[xr]>r) {
                // printf("%d %lld\n",y,r);
                int ed=upper_bound(p+xr,p+y,r+p[xr])-p-1;
                // printf("%d\n",ed);
                return b+s[ed]-s[xr-1];
            }
            r-=p[y]-p[xr];
            b+=s[y-1]-s[xr-1];
            xr=y;
            rV=b-s[xr-1];
        }
        // printf("%d %d %lld %lld\n",xl,xr,b,r);
        if(xr>n) return b;
        if(p[xr]-p[xl]>r) return b;
        r-=p[xr]-p[xl];
        long long lV=b+s[xl];
        // printf("%lld  %lld\n",lval[xl],lV);
        while(1<=xl&&lV>=lval[xl]) {
            int y=lfa[xl];
            // printf("`` %d %d %lld\n",xl,y,r);
            if(y==0||p[xl]-p[y]>r) {
                int ed=lower_bound(p+y+1,p+xl,p[xl]-r)-p;
                return b+s[xl]-s[ed-1];
            }
            r-=p[xl]-p[y];
            b+=s[xl]-s[y];
            xl=y;
            lV=b+s[xl];
            // printf("hi\n");
        }
        if(1>xl) return b;
        if(p[xr]-p[xl]>r) return b;
        r-=p[xr]-p[xl];
        if(lstl==xl&&lstr==xr) return b;
        lstl=xl,lstr=xr;
    }
}

void solve() {
    int q;
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++) {
        scanf("%d",&a[i]);
    }
    for(int i=1;i<=n;i++) {
        scanf("%d",&p[i]);
    }
    build();
    while(q--) {
        int y;
        long long b;
        long long r;
        scanf("%lld%d%lld",&b,&y,&r);
        int i=lower_bound(p+1,p+1+n,y)-p;
        printf("%lld ",query(i,b,r-(p[i]-y)));
    }
    printf("\n");
}

int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int Id,q;
    scanf("%d%d",&Id,&q);
    while(q--) solve();
}