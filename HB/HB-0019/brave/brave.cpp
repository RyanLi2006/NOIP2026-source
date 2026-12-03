#include<cstdio>
#include<algorithm>
# define gc() (p1==p2&&(p2=(p1=buffer)+fread(buffer,1,1<<21,stdin),p1==p2)?EOF:*p1++)
# define LG(x) (31-__builtin_clz(x))
using namespace std;
typedef long long LL;
const int N=5e5+10;
const int T=19;

int a[N],pos[N];
LL sum[N];
int maxn[T][N];
char buffer[1<<21],*p1,*p2;

void read() {}
template <typename T,typename ...Args>
void read(T &x,Args &...args)
{
    x=0;  int f=1;  char ch=gc();
    while(ch<'0'||ch>'9') {if(ch=='-') f=-1;  ch=gc();}
    while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=gc();
    x*=f;  read(args...);
}

inline int query(int l,int r)
{
    int t=LG(r-l+1);
    return max(maxn[t][l],maxn[t][r-(1<<t)+1]);
}

inline void solve()
{
    int n,m,lg,x,opt,lst,lstt,L,R;  LL y,step,tmp;  read(n,m);  lg=LG(n);
    for(int i=1;i<=n;i++) read(a[i]),sum[i]=sum[i-1]+a[i],maxn[0][i]=a[i];
    for(int i=1;i<=n;i++) read(pos[i]);
    for(int i=1;i<=lg;i++)
        for(int j=1;j<=n-(1<<i)+1;j++) maxn[i][j]=max(maxn[i-1][j],maxn[i-1][j+(1<<i-1)]);
    pos[n+1]=pos[n];  pos[0]=pos[1];
    for(int i=1;i<=m;i++)
    {
        read(y,x,step);  opt=0;  lst=lstt=-1;  tmp=y;
        int z=lower_bound(pos+1,pos+1+n,x)-pos;
        if(z==n+1||pos[z]-x>step) {printf("%lld ",y);  continue;}
        step-=pos[z]-x;  x=z;
        if(a[z]>y) opt=1;
        else L=R=z;
        if(opt==1)
        {
            if(!(z-1)||a[z-1]>y||step<pos[x]-pos[z-1]) {printf("%lld ",y);  continue;}
            step-=pos[x]-pos[z-1];  x=z-1;  L=R=z-1;
        }
        while(step>0)
        {
            y=sum[R]-sum[L-1]+tmp;
            if(y==lstt) break;
            lstt=lst;  lst=y;
            if(!opt)
            {
                if(x==n) break;
                if(y<a[x+1])
                {
                    step-=(pos[x+1]-pos[x])<<1;  opt^=1;
                    continue;
                }
                int l=x+1,r=n,mid;
                while(l<r)
                {
                    mid=(l+r+1)>>1;
                    if(query(x+1,mid)>y) r=mid-1;
                    else l=mid;
                }
                if(pos[l]-pos[x]>step)
                {
                    int t=upper_bound(pos+x,pos+1+n,pos[x]+step)-pos;
                    R=max(R,t-1);  step=0;  break;
                }
                else R=max(R,l),step-=pos[l]-pos[x],x=l;
            }
            else
            {
                if(x==1) break;
                if(y<a[x-1])
                {
                    step-=(pos[x]-pos[x-1])<<1;  opt^=1;
                    continue;
                }
                int l=1,r=x-1,mid;
                while(l<r)
                {
                    mid=(l+r)>>1;
                    if(query(mid,x-1)>y) l=mid+1;
                    else r=mid;
                }
                if(pos[x]-pos[l]>step)
                {
                    int t=lower_bound(pos+1,pos+1+x,pos[x]-step)-pos;
                    L=min(L,t);  y+=sum[x-1]-sum[t-1];  step=0;  break;
                }
                else L=min(L,l),step-=pos[x]-pos[l],x=l;
            }
        }
        printf("%lld ",sum[R]-sum[L-1]+tmp);
    }
    puts("");
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int abc,t;  read(abc,t);
    while(t--) solve();
    return 0;
}