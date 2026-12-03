#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=600005;
int C,T,n,q,a[N],x[N],pre1[N],pre2[N],l[N],r[N],ans,sx,t;
bool flagl,flagr;
void read(int &xxx)
{
    xxx=0;
    bool flagz=0;
    char cc;
    cc=getchar();
    while(cc<'0'||cc>'9')
    {
        if(cc=='-')
        {
            flagz=1;
        }
        cc=getchar();
    }
    while(cc>='0'&&cc<='9')
    {
        xxx=(xxx<<3)+(xxx<<1)+(cc^48);
        cc=getchar();
    }
    if(flagz==1)
    {
        xxx=-xxx;
    }
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    read(C);
    read(T);
    while(T--)
    {
        read(n);
        read(q);
        for(int i=1;i<=n;i++)
        {
            read(a[i]);
        }
        for(int i=1;i<=n;i++)
        {
            read(x[i]);
        }
        for(int i=1;i<=n;i++)
        {
            pre1[i]=pre1[i-1]+a[i];
        }
        for(int i=n;i>=1;i--)
        {
            pre2[i]=pre2[i+1]+a[i];
        }
        l[1]=-1;
        r[n]=-1;
        for(int i=2;i<=n;i++)
        {
            l[i]=-1;
            for(int j=i-1;j>=1;j--)
            {
                if(a[j]>a[i]*2)
                {
                    l[i]=j;
                    break;
                }
                else if(a[j]<a[i]&&a[l[j]]>a[i]*2)
                {
                    l[i]=l[j];
                    break;
                }
                else if(a[j]==a[i])
                {
                    l[i]=l[j];
                    break;
                }
                else if(a[j]<=a[i]&&l[j]==-1)
                {
                    break;
                }
            }
        }
        for(int i=n-1;i>=1;i--)
        {
            r[i]=-1;
            for(int j=i+1;j<=n;j++)
            {
                if(a[j]>a[i]*2)
                {
                    r[i]=j;
                    break;
                }
                else if(a[j]<a[i]&&a[r[j]]>a[i]*2)
                {
                    r[i]=r[j];
                    break;
                }
                else if(a[j]==a[i])
                {
                    r[i]=r[j];
                    break;
                }
                else if(a[j]<=a[i]&&r[j]==-1)
                {
                    break;
                }
            }
        }
        while(q--)
        {
            read(ans);
            read(sx);
            read(t);
            int L=1,R=n,tx=n+1;
            while(L<=R)
            {
                int mid=(L+R)/2;
                if(x[mid]>sx)
                {
                    tx=mid;
                    R=mid-1;
                }
                else
                {
                    L=mid+1;
                }
            }
            flagl=0;
            flagr=0;
            if(tx==1)
            {
                flagl=1;
            }
            int ty=tx-1;
            if(tx==n+1||x[tx]-sx>t)
            {
                cout<<ans<<" ";
                continue;
            }
            t-=x[tx]-sx;
            int op=1;
            bool flag=0;
            while(t>=0)
            {
                if(op==1)
                {
                    if(a[tx]>ans)
                    {
                        if(flag==1||flagl==1)
                        {
                            break;
                        }
                        flag=1;
                        op=2;
                        t-=abs(x[tx]-x[ty]);
                        swap(tx,ty);
                        continue;
                    }
                    else
                    {
                        flag=0;
                        ans+=a[tx];
                        sx=x[tx];
                        int last=tx;
                        tx=r[tx];
                        if(x[tx]-sx>t||tx==-1)
                        {
                            sx+=t;
                            int L=1,R=n,X=1;
                            while(L<=R)
                            {
                                int mid=(L+R)/2;
                                if(x[mid]<=sx)
                                {
                                    X=mid;
                                    L=mid+1;
                                }
                                else
                                {
                                    R=mid-1;
                                }
                            }
                            ans+=pre1[X]-pre1[last];
                            break;
                        }
                        else
                        {
                            t-=x[tx]-sx;
                            ans+=pre1[tx-1]-pre1[last];
                        }
                    }
                }
                else
                {
                    if(a[tx]>ans)
                    {
                        if(flag==1||flagr==1)
                        {
                            break;
                        }
                        flag=1;
                        op=1;
                        t-=abs(x[tx]-x[ty]);
                        swap(tx,ty);
                        continue;
                    }
                    else
                    {
                        flag=0;
                        ans+=a[tx];
                        sx=x[tx];
                        int last=tx;
                        tx=l[tx];
                        if(sx-x[tx]>t||tx==-1)
                        {
                            sx-=t;
                            int L=1,R=n,X=n;
                            while(L<=R)
                            {
                                int mid=(L+R)/2;
                                if(x[mid]>=sx)
                                {
                                    X=mid;
                                    R=mid-1;
                                }
                                else
                                {
                                    L=mid+1;
                                }
                            }
                            ans+=pre2[X]-pre2[last];
                            break;
                        }
                        else
                        {
                            t-=sx-x[tx];
                            ans+=pre2[tx+1]-pre2[last];
                        }
                    }
                }
            }
            cout<<ans<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
