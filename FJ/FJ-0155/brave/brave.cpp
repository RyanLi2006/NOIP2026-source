#include<bits/stdc++.h>
#define LL long long
#define fi first
#define se second
using namespace std;

const int N=5e5+10;
int n,q,a[N],x[N],T;
LL s[N],f[N][20],g[N][20];

int rd(){
    int x=0,f=1;char ch=getchar();
    while(!isdigit(ch))f=ch=='-'?-1:1,ch=getchar();
    while(isdigit(ch))x=x*10+ch-'0',ch=getchar();
    return x*f;
}

LL fqry(int l,int r){
    if(l>r)return -(LL)4e18;
    int z=__lg(r-l+1);
    return max(f[l][z],f[r-(1<<z)+1][z]);
}
LL gqry(int l,int r){
    if(l>r)return -(LL)4e18;
    int z=__lg(r-l+1);
    return max(g[l][z],g[r-(1<<z)+1][z]);
}
void init(){
    for(int i=1;i<=n;i++)f[i][0]=-s[i]+a[i]+a[i];
    for(int i=1;i<=n;i++)g[i][0]=s[i]+a[i];
    for(int j=1;j<=__lg(n);j++)
        for(int i=1;i+(1<<j)-1<=n;i++)
            f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]),
            g[i][j]=max(g[i][j-1],g[i+(1<<j-1)][j-1]);
}
int ask(LL p,bool o){
    int k;
    if(o){
        k=min((LL)x[n],p);
        return upper_bound(x+1,x+n+1,k)-x;
    }
    k=max((LL)x[1],p);
    return lower_bound(x+1,x+n+1,k)-x-1;
}
int qry(int L,int R,bool o,LL t){
    int mid,k;
    if(!o){
        k=L-1;
        while(L<=R){
            mid=L+R>>1;
            if(gqry(mid,R)>t)k=mid,L=mid+1;
            else R=mid-1;
        }
    }else{
        k=R+1;
        while(L<=R){
            mid=L+R>>1;
            if(fqry(L,mid)>t)k=mid,R=mid-1;
            else L=mid+1;
        }
    }
    return k;
}

void solve(){
    n=rd();q=rd();
    for(int i=1;i<=n;i++)a[i]=rd(),s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)x[i]=rd();
    init();
    int l,r,p,k;LL h,b;
    while(q--){
        b=rd();p=rd();scanf("%lld",&h);
        l=r=lower_bound(x+1,x+n+1,p)-x;
        if(l==n+1||x[l]-p>h){printf("%d ",b);continue;}
        h-=x[l]-p;
        int op;
        if(a[l]>b){
            k=ask(x[l]-h,0)+1;
            if(k>=l){printf("%d ",b);continue;}
            int u=qry(k,l-1,0,s[l-1]+b);
            if(!u){printf("%lld ",s[l-1]+b);continue;}
            if(u==l-1){printf("%d ",b);continue;}
            h-=x[l]-x[u];
            r=l-1;l=u+1;
            if(h<=0){printf("%lld ",s[r]-s[l-1]+b);continue;}
            op=1;
        }else{
            k=ask(x[l]+h,1)-1;
            int u=qry(l,k,1,b-s[l-1]);
            if(u==n+1){printf("%lld ",s[n]-s[l-1]+b);continue;}
            h-=x[u]-x[l];
            r=u-1;
            if(h<=0){printf("%lld ",s[r]-s[l-1]+b);continue;}
            op=0;
        }
        while(1){
            if(op){
                if(l==1)break;
                k=ask(x[l-1]+h,1)-1;
                if(k<=r)break;
                int u=qry(r+1,k,1,b-s[l-1]);
                if(u==r+1)break;
                h-=x[u]-x[l-1];
                r=u-1;
                if(h<=0)break;
            }else{
                if(r==n)break;
                k=ask(x[r+1]-h,0)+1;
                if(k>=l)break;
                int u=qry(k,l-1,0,s[r]+b);
                if(u==l-1)break;
                h-=x[r+1]-x[u];
                l=u+1;
                if(h<=0)break;
            }
            op^=1;
        }
        printf("%lld ",s[r]-s[l-1]+b);
    }
    puts("");
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    rd();T=rd();
    while(T--)solve();
    return 0;
}