#include<bits/stdc++.h>
using namespace std;
#define LL
#define FASTIO
#define endl '\n'

#ifdef LL
    #define int long long
#endif
#ifdef FASTIO
    int read()
    {
        int x=0,f=1;
        char c=getchar();
        while((c<'0' || c>'9') && c!='-') c=getchar();
        if(c=='-')
        {
            f=-1;
            c=getchar();
        }
        while(c>='0' && c<='9')
        {
            x=(x<<3)+(x<<1)+(c-'0');
            c=getchar();
        }
        return x*f;
    }
    void write(int x)
    {
        if(x<0)
        {
            putchar('-');
            write(-x);
        }
        else if(x<10) putchar('0'+x);
        else
        {
            write(x/10);
            putchar('0'+(x%10));
        }
    }
#endif

const int N=500005;
int n,q;
int a[N],x[N];

int erfen(int k)
{
    int ans=0,l=1,r=n;
    while(l<=r)
    {
        int mid=(l+r)>>1;
        if(x[mid]<k)
        {
            ans=mid;
            l=mid+1;
        }
        else r=mid-1;
    }
    return ans;
}

void init()
{
    for(int i=1;i<=n;i++) a[i]=0;
}

void solve()
{
    n=read(),q=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++) x[i]=read();
    x[0]=-10000000001,x[n+1]=10000000001;

    while(q--)
    {
        int b=read(),y=read(),r=read();
        int pos1=erfen(y);
        int pos2=pos1+1;

        bool f=true;
        while(f)
        {
            for(int i=pos2;i<=n;i++)
            {
                if(r<abs(x[i]-y))
                {
                    f=false;
                    break;
                }
                r-=abs(x[i]-y);
                y=x[i];
                if(a[i]<=b) b+=a[i],pos2++;
                else break;
            }
            if(!f || pos2>n) break;
            for(int i=pos1;i>=1;i--)
            {
                if(r<abs(x[i]-y))
                {
                    f=false;
                    break;
                }
                r-=abs(x[i]-y);
                y=x[i];
                if(a[i]<=b) b+=a[i],pos1--;
                else break;
            }
            if(!f || pos1<n) break;
        }

        write(b);
        putchar(' ');
    }
    putchar('\n');
    init();
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    #ifdef FASTIO
    #else
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
    #endif

    int test_id,t;
    test_id=read(),t=read();
    while(t--) solve();

    return 0;
}