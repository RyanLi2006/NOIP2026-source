#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=6e5+10;
long long st[MAXN][20],st2[MAXN][20];
long long a[MAXN],s[MAXN],x[MAXN];
long long read()
{
    long long x=0;
    int op=1;
    char c;
    c=getchar();
    while(!('0'<=c && c<='9'))
    {
        if (c=='-')op=-1;
        c=getchar();
    }
    while('0'<=c && c<='9')
    {
        x=10*x+c-'0';
        c=getchar();
    }
    return op*x;
}
signed main()
{

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    c=read();T=read();
    while(T--)
    {
        int n,q;
        n=read();
        q=read();
        for (int i=1;i<=n;i++)a[i]=read();
        for (int i=1;i<=n;i++)x[i]=read();
        s[0]=0;
        for (int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
        /*
        if (T==1)
        {
            for (int i=1;i<=n;i++)cout << a[i] << " ";
            cout << "c\n";
            for (int i=1;i<=n;i++)cout << x[i] << " ";
            cout << "c\n";
            for (int i=1;i<=n;i++)cout << s[i] << " ";
            cout << "c\n";
        }
        */
        for (int i=1;i<=n;i++)st[i][0]=st2[i][0]=a[i];
        for (int i=1;i<=n;i++)
            for (int j=1;j<=18;j++)
                st[i][j]=st2[i][j]=-1;
        for (int j=1;j<=18;j++)
            for (int i=1;i<=n && i+(1<<j)-1<=n;i++)
                st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]-(s[i+(1<<(j-1))-1]-s[i-1]));
        for (int j=1;j<=18;j++)
            for (int i=n;i-(1<<j)>=0;i--)
                st2[i][j]=max(st2[i][j-1],st2[i-(1<<(j-1))][j-1]-(s[i]-s[i-(1<<(j-1))]));
        /*
        if (T==1)
        {
            for (int i=1;i<=n;i++)
            {
            for (int j=1;j<=3;j++)cout << st[i][j] << " ";
            cout << "b\n";
            }
            for (int i=1;i<=n;i++)
            {
            for (int j=1;j<=3;j++)cout << st2[i][j] << " ";
            cout << "b\n";
            }
        }
        */
        while(q--)
        {
            long long b,y,t;
            b=read();y=read();t=read();
            //if (T==1)cout << b << " " << y<< " " << t << "a\n";
            int l=1,r=n,ans=n+1;
            while(l<=r)
            {
                int mid=(l+r)>>1;
                if (x[mid]>=y)
                {
                    ans=mid;
                    r=mid-1;
                }
                else l=mid+1;
            }
            if (ans==n+1)
            {
                if (q>=1)cout << b <<" ";
                else cout << b;
                continue;
            }
            int nl=ans,nr=ans-1,nw=ans;
            if (t<x[ans]-y)
            {
                if (q>=1)cout << b <<" ";
                else cout << b;
                continue;
            }
            t-=x[ans]-y;
            while(1+1==2)
            {
                bool flag=0;
                for (int i=18;i>=0;i--)
                {
                    if (nw>n)break;
                    if (st[nw][i]==-1)continue;
                    if (b>=st[nw][i])
                    {
                        if (t<x[nw+(1<<i)-1]-x[nw])
                        {
                            l=nw;r=nw+(1<<i)-1;ans=nw;
                            while(l<=r)
                            {
                                int mid=(l+r)>>1;
                                if (x[mid]-x[nw]<=t)
                                {
                                    ans=mid;
                                    l=mid+1;
                                }
                                else r=mid-1;
                            }
                            b+=s[ans]-s[nw-1];
                            flag=1;
                            break;
                        }
                        t-=x[nw+(1<<i)-1]-x[nw];
                        b+=s[nw+(1<<i)-1]-s[nw-1];
                        nw+=(1<<i)-1;
                        if (t<x[nw+1]-x[nw])
                        {
                            flag=1;
                            break;
                        }
                        t-=x[nw+1]-x[nw];
                        nw++;
                    }
                }
                nr=nw-1;
                if (flag)break;
                if (nw>n)break;
                if (nl==1)break;
                if (t<x[nw]-x[nl-1])break;
                if (b<a[nl-1])break;
                t-=x[nw]-x[nl-1];
                nw=nl-1;
                flag=0;
                for (int i=18;i>=0;i--)
                {
                    if (nw<1)break;
                    if (st2[nw][i]==-1)continue;
                    if (b>=st2[nw][i])
                    {
                        if (t<x[nw]-x[nw-(1<<i)+1])
                        {
                            l=nw-(1<<i)+1;r=nw;ans=nw;
                            while(l<=r)
                            {
                                int mid=(l+r)>>1;
                                if (x[nw]-x[mid]<=t)
                                {
                                    ans=mid;
                                    r=mid-1;
                                }
                                else l=mid+1;
                            }
                            b+=s[nw]-s[ans-1];
                            flag=1;
                            break;
                        }
                        t-=x[nw]-x[nw-(1<<i)+1];
                        b+=s[nw]-s[nw-(1<<i)];
                        nw-=(1<<i)-1;
                        if (t<x[nw]-x[nw-1])
                        {
                            flag=1;
                            break;
                        }
                        t-=x[nw]-x[nw-1];
                        nw--;
                    }
                }
                if (nw<1)break;
                if (flag)break;
                nl=nw+1;
                if (nr==n)break;
                if (t<x[nr+1]-x[nw])break;
                if (b<a[nr+1])break;
                t-=x[nr+1]-x[nw];
                flag=0;
                nw=nr+1;
            }
            if (q>=1)cout << b << " ";
            else cout << b;
        }
        cout << "\n";
    }
    return 0;
}
