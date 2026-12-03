#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a[500005],x[500005];
long long b[500005],y[500005];
long long r[500005];
bool vis[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        int n,q;
        scanf("%d",&n);
        scanf("%d",&q);
        for (int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
        }
        for (int i=1;i<=n;i++)
        {
            scanf("%lld",&x[i]);
        }
        for (int i=1;i<=q;i++)
        {
            memset(vis,0,sizeof(vis));
            scanf("%lld",&b[i]);
            scanf("%lld",&y[i]);
            scanf("%lld",&r[i]);
            if(y[i]>x[n])
            {
                printf("%lld ",b[i]);
                continue;
            }
            int l=1,r1=n;
            while(l<r1)
            {
                int mid=l+r1>>1;
                if(x[mid]<y[i])
                {
                    l=mid+1;
                }
                else
                {
                    r1=mid;
                }
            }
            int q=r1;
            bool f=0;
            while(true)
            {
                if(q>n&&f==0)
                {
                    break;
                }
                if(q<1&&f==1)
                {
                    break;
                }
                if(a[q]>b[i]&&a[q-1]>b[i])
                {
                    break;
                }
                r[i]-=abs(x[q]-y[i]);
                if(r[i]<0)
                {
                    break;
                }
                y[i]=x[q];
                if(b[i]>=a[q])
                {
                    if(vis[q]==0)
                    {
                        b[i]+=a[q];
                        vis[q]=1;
                    }
                    if(f==0)
                    {
                        q++;
                    }
                    else
                    {
                        q--;
                    }
                }
                else
                {
                    if(f==0)
                    {
                        f=1;
                        q--;

                    }
                    else
                    {
                        f=0;
                        q++;
                    }
                }
            }
            printf("%lld ",b[i]);
        }
        cout << endl;
    }
    return 0;
}
