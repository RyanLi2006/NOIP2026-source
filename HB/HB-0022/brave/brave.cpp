#include<iostream>
#include<algorithm>
using namespace std;
const int N=5e5+5;
long long a[N],x[N],sum[N];
long long mx1[N],mx2[N];
long long read()
{
    long long x=0,fu=1;
    char ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')
            fu=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*fu;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,T,n,q;
    long long b,cur,s,ans,mx;
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        mx=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            mx=max(mx,a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
            cin>>x[i];
        mx1[0]=mx2[n+1]=-1e18;
        for(int i=1;i<=n;i++)
        {
            mx1[i]=max(mx1[i-1],a[i]-sum[i-1]);
        }
        for(int i=n;i>=1;i--)
            mx2[i]=max(mx2[i+1],a[i]+sum[i]);
        int L,R,dir,cnt=0;
        for(int i=1;i<=q;i++)
        {
            cin>>b>>cur>>s;
            R=upper_bound(x+1,x+n+1,cur)-x;
            L=R-1;
            dir=1;
            cnt=0;
            if(cur<x[1]&&n>2000)
            {
                int pl=upper_bound(x+1,x+n+1,cur+s)-x-1;
                int l=1,r=n,mid,pos=0;
                while(l<=r)
                {
                    mid=(l+r)/2;
                    if(mx1[mid]<=b)
                    {
                        pos=mid;
                        l=mid+1;
                    }
                    else
                        r=mid-1;
                }
                pos=min(pos,pl);
                cout<<b+sum[pos]<<" ";
                continue;
            }
            while(L>=1||R<=n)
            {
                if(dir==1)
                {
                    if(R>n)
                        break;
                    if(b>=mx)
                    {
                        int pl=upper_bound(x+1,x+n+1,cur+s)-x-1;
                        if(pl>=R)
                            b+=sum[pl]-sum[R-1];
                        break;
                    }
                    if(x[R]-cur>s)
                        break;
                    s-=x[R]-cur;
                    cur=x[R];
                    if(b>=a[R])
                    {
                        b+=a[R];
                        R++;
                        cnt=0;
                    }
                    else
                    {
                        dir=-1;
                        cnt++;
                    }
                }
                else
                {
                    if(L<1)
                        break;
                    if(b>=mx)
                    {
                        int pl=lower_bound(x+1,x+n+1,cur-s)-x;
                        if(pl<=L)
                            b+=sum[L]-sum[pl-1];
                        break;
                    }
                    if(cur-x[L]>s)
                        break;
                    s-=cur-x[L];
                    cur=x[L];
                    if(b>=a[L])
                    {
                        b+=a[L];
                        L--;
                        cnt=0;
                    }
                    else
                    {
                        dir=1;
                        cnt++;
                    }
                }
                if(cnt>=2)
                    break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}