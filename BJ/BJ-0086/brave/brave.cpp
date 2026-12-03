#include<bits/stdc++.h>
#define ls (p<<1)
#define rs (p<<1|1)
#define mid (l+r>>1)
#define int long long 
using namespace std;
const int N=5e5+5;
const int inf=1e18;
int n,q;
int a[N],x[N],pre[N],suf[N];
int st1[N][20],st2[N][20],lg[N];
int fll=0;
void prep()
{
    for(int i=2;i<=N-5;i++) lg[i]=lg[i/2]+1;
}
void init()
{
    for(int i=1;i<=n;i++) st1[i][0]=a[i]-pre[i-1];
    for(int i=1;i<=n;i++) st2[i][0]=a[i]-suf[i+1];
    for(int j=1;j<=19;j++)
    {
        for(int i=1;i+(1<<j)-1<=n;i++)
        {
            st1[i][j]=max(st1[i][j-1],st1[i+(1<<j-1)][j-1]);
            st2[i][j]=max(st2[i][j-1],st2[i+(1<<j-1)][j-1]);
        }
    }
}
int find(int y)
{
    int l=1,r=n,pos=n+1;
    while(l<=r)
    {
        if(x[mid]>=y)
        {
            pos=mid;
            r=mid-1;
        }else l=mid+1;
    }
    return pos;
}
int check1(int l,int r)
{
    int p=lg[r-l+1];
    return max(st1[l][p],st1[r-(1<<p)+1][p]);
}
int check2(int l,int r)
{
    int p=lg[r-l+1];
    return max(st2[l][p],st2[r-(1<<p)+1][p]);
}
void run()
{
    cin>>n>>q;
    int mn=inf;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    x[n+1]=inf,x[0]=-inf;
    pre[0]=suf[n+1]=0;
    for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
    for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
    init();
    while(q--)
    {
        int b,y,time;
        cin>>b>>y>>time;
        int pos=find(y);
        int lpos=pos-1,rpos=pos,now=b;
        int fl=1;
        int flag=0;
        time-=x[pos]-y;
        while(time>=0)
        {
            if(fl)
            {
                if(now<a[rpos]&&flag) break;
                flag=1;
                int l=rpos,r=n,ans=n+1;
                while(l<=r)
                {
                    if(check1(rpos,mid)>now-pre[rpos-1])
                    {
                        ans=mid;
                        r=mid-1;
                    }else l=mid+1;
                }
                if(x[ans]-x[rpos]>time)
                {
                    int L=find(x[rpos]+time);
                    if(x[L]!=x[rpos]+time) L--;
                    now+=pre[L]-pre[rpos-1];
                    break;

                }else 
                {
                    time-=x[ans]-x[rpos];
                    now+=pre[ans-1]-pre[rpos-1];
                }
                rpos=ans;
                time-=(x[rpos]-x[lpos]);
                if(rpos>n) break;
            }
            else 
            {
                if(now<a[lpos]) break;
                int l=1,r=lpos,ans=0;
                while(l<=r)
                {
                    if(check2(mid,lpos)>now-suf[lpos+1])
                    {
                        ans=mid;
                        l=mid+1;
                    }else r=mid-1;
                }
                if(x[lpos]-x[ans]>time)
                {
                    int L=find(x[lpos]-time);
                    now+=suf[L]-suf[lpos+1];
                    break;
                }else 
                {
                    time-=(x[lpos]-x[ans]);
                    now+=suf[ans+1]-suf[lpos+1];
                }
                lpos=ans;
                time-=(x[rpos]-x[lpos]);
                if(lpos<1) break;
            }
            fl^=1;
        }
        cout<<now<<" ";
    }
    cout<<endl;
}   
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    prep();
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        run(); 
    }
    return 0;
}