#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int read()
{

    int flag=1,res=0;
    char ch;
    ch=getchar();
    while(!(ch<='9'&&ch>='0'))
    {
        if(ch=='-') flag=-1;
        ch=getchar();
    }
    while(ch<='9'&&ch>='0')
    {
        res=res*10+(ch-'0');
        ch=getchar();
    }
    return res*flag;
}
int c,t,q,n,a[N],x[N],cnt=2;
int na[N],nx[N],pr[N],nw[N],prr[N],nd[N];
void solve()
{
    pr[0]=0;
    prr[0]=0;
    n=read(),q=read();
    int cnt=0;
    a[0]=-1e18;
    for(int i=1;i<=n;i++)a[i]=read(),pr[i]=pr[i-1]+a[i];
    for(int i=1;i<=n;i++)x[i]=read();
    for(int i=1;i<=n;i++)
    {
        nd[i]=max(nd[i-1],a[i]-pr[i-1]);
    }
    while(q--)
    {

        int b,y,r;
        b=read(),y=read(),r=read();
        int L=1,R=n,pos=0;
        while(L<=R)
        {
            int mid=L+R>>1;
            if(nd[mid]>b) R=mid-1;
            else pos=mid,L=mid+1;
        }
        //cout<<"pos："<<pos<<endl;
        if(pos==0)
        {
            cout<<b<<' ';
        }
        else if(x[pos]-y<=r)
        {
            cout<<b+pr[pos]<<' ';
        }
        else{
            int L=1,R=n,poss=0;
            while(L<=R)
            {
                int mid=L+R>>1;
                if(x[mid]-y>r) R=mid-1;
                else poss=mid,L=mid+1;
            }
            cout<<b+pr[poss]<<' ';
        }
    }
    cout<<endl;

}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    while(t--)
    {
        if(15<=c&&c<=17)
        {
            solve();
            continue;
        }
        n=read(),q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        x[n+1]=1e18;
        x[0]=-1e18;
        while(q--)
        {
            int b,y,r;
            bool flag=1;
            b=read(),y=read(),r=read();
            int pos=upper_bound(x+1,x+1+n,y)-(x);
            if(pos==n+1) cout<<b<<' ';
            else
            {
                int R=pos,L=pos-1;
                while(r)
                {
                    if(a[L]>b&&a[R]>b) break;
                    if(flag)
                    {
                       int dis=(x[R]-y);
                       if(r-dis<0) break;
                       r-=dis;
                       y=x[R];
                       if(b>=a[R]) b+=a[R],R++;
                       else flag=0;
                    }
                    else
                    {
                        int dis=(y-x[L]);
                        if(r-dis<0) break;
                        r-=dis;
                        y=x[L];
                        if(b>=a[L]) b+=a[L],L--;
                        else flag=1;
                    }
                }
                cout<<b<<' ';
            }
        }
        cout<<endl;
    }
    return 0;
}
/*
6 6
14 27 29 27 27 8
-359355231 -359355228 -359355225 -359355222 -359355219 -359355216
18 -359355226 1
18 -359355226 1
18 -359355226 2
18 -359355226 1000000000000000
4 -359355232 529345296706271
381395091 -359355215 500234627173195
*/
