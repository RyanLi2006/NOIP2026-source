#include<bits/stdc++.h>
#define int long long
#define R read()
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define gc getchar
using namespace std;
int read()
{
    int x=0,f=1;
    char c=gc();
    while(c<'0'||c>'9') (c=='-'&&(f=-1,1)),c=gc();
    while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+(c-'0'),c=gc();
    return x*f;
}
void write(int x,char xx)
{
    static int st[35],top=0;
    if(x<0) putchar('-'),x=-x;
    do st[++top]=x%10,x/=10;
    while(x);
    while(top) putchar(st[top]+'0'),top--;
    putchar(xx);
}
#define N 500010
int n,Q,a[N],x[N],s[N],st[22][N],ts[22][N],bb,yy,tmm,V=1e9;
int que(int l,int r){int s=__lg(r-l+1);return max(st[s][l],st[s][r-(1<<s)+1]);}
int qu(int l,int r){int s=__lg(r-l+1);return max(ts[s][l],ts[s][r-(1<<s)+1]);}
int sol(int bb,int yy,int tmm)
{
    int num=bb,sum=0,now=yy,l,r,fl=1,op=upper_bound(x+1,x+n+1,now)-x;
    l=op,r=op-1;
    while(sum<=tmm)
    {
        if(a[l-1]>num&&a[r+1]>num) break;
        if(fl)
        {
            int X=0,ll=r+1,rr=n,mid,op=n+1,opp=n+1;
            while(ll<=rr) mid=ll+rr>>1,(que(r+1,mid)>num-s[r])?(op=mid,rr=mid-1):(ll=mid+1);
            ll=r+1,rr=n,opp=n+1;
            while(ll<=rr) mid=ll+rr>>1,(x[mid]-now+sum>tmm)?(opp=mid,rr=mid-1):(ll=mid+1);
            op=min(op,opp),num+=s[op-1]-s[r],r=op-1,sum+=x[op]-now,now=x[op];
            if(r>=n) break;
        }
        else
        {
            int X=0,ll=1,rr=l-1,mid,op=0,opp=0;
            while(ll<=rr) mid=ll+rr>>1,(qu(mid,l-1)>num+s[l-1])?(op=mid,ll=mid+1):(rr=mid-1);
            ll=1,rr=l-1,opp=0;
            while(ll<=rr) mid=ll+rr>>1,(now-x[mid]+sum>tmm)?(opp=mid,ll=mid+1):(rr=mid-1);
            op=max(op,opp),num+=s[l-1]-s[op],l=op+1,sum+=now-x[op],now=x[op];
            if(l<=1) break;
        }
        fl^=1;
    }
    return num;
}
void solve()
{
    n=R,Q=R,x[0]=-V-1,x[n+1]=V+1,s[0]=0;
    for(int i=1;i<=n;i++) a[i]=R,s[i]=s[i-1]+a[i];
    s[n+1]=s[n];
    for(int i=1;i<=n;i++) st[0][i]=a[i]-s[i-1],ts[0][i]=a[i]+s[i];
    for(int i=1;i<=n;i++) x[i]=R;
    for(int j=1;j<=__lg(n);j++) for(int i=1;i+(1<<j)-1<=n;i++) st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]),ts[j][i]=max(ts[j-1][i],ts[j-1][i+(1<<j-1)]);
    while(Q--) bb=R,yy=R,tmm=R,write(sol(bb,yy,tmm),' ');
    puts("");
}
int cid,T=1;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cid=R,T=R;
    while(T--) solve();
    return 0;
}
/*
only turn logV times
2log
brave10 2.4s
10:40 [88,100] pts
skip
*/