#include <bits/stdc++.h>
using namespace std;
#define int long long

int a[1000010],x[1000010];
int ans[1000100];
int b,y,r;
int ji=0;
bool f=0;
int n,q;
int sum[1000010];

struct node
{
    int ps,b,y,r,jie;
}te[1000010];

bool cmp(node x,node y)
{
    if(x.b<y.b)
    {
        return true;
    }
    return false;
}

void go(int s)
{
    for(int i=s;i<=n;i++)
    {
        if(x[i]-y>r)
        {
            f=1;
            return;
        }
        if(a[i]>b)
        {
            ji=i;
            r-=x[i]-y;
            y=x[i];
            return;
        }
        r-=x[i]-y;
        b+=a[i];
        y=x[i];
    }
    f=1;
    return;
}

void went(int s)
{
    for(int i=s;i>=1;i--)
    {
        if(y-x[i]>r)
        {
            f=1;
            return;
        }
        if(a[i]>b)
        {
            ji=i;
            r-=y-x[i];
            y=x[i];
            return;
        }
        r-=y-x[i];
        b+=a[i];
        y=x[i];
    }
    f=1;
    return;
}

int found(int s)
{
    int l=1,r=n;
    int mid=(l+r)/2;
    while(l<=r)
    {
        mid=(l+r)/2;
        if(x[mid]<=s)
        {
            l=mid+1;
        }
        else
        {
            r=mid-1;
        }
    }
    return l-1;
}

main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c>=15&&c<=17)
    {
        while(t--)
        {
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
                sum[i]=sum[i-1]+a[i];
            }
            for(int i=1;i<=n;i++)
            {
                cin>>x[i];
            }
            for(int j=1;j<=q;j++)
            {
                cin>>te[j].b>>te[j].y>>te[j].r;
                te[j].ps=j;
                te[j].jie=-1;
            }
            sort(te+1,te+1+q,cmp);
            int l=1;
            bool f1=0;
            for(int i=1;i<=n;i++)
            {
                int quan=a[i]-sum[i-1];
                while(1)
                {
                    if(te[l].b>=quan)
                    {
                        break;
                    }
                    te[l].jie=i-1;
                    l++;
                    if(l>q)
                    {
                        f1=1;
                        break;
                    }
                }
                if(f1==1)
                {
                    break;
                }
            }
            for(int i=1;i<=q;i++)
            {
                if(te[i].jie==-1)
                {
                    te[i].jie=n;
                }
            }
            for(int i=1;i<=q;i++)
            {
                int xx=te[i].y+te[i].r;
                int j1=found(xx);
                te[i].jie=min(te[i].jie,j1);
                ans[te[i].ps]=te[i].b+sum[te[i].jie];
            }
            for(int i=1;i<=q;i++)
            {
                cout<<ans[i]<<" ";
            }
            cout<<endl;
        }
        return 0;
    }
    for(int rm=1;rm<=t;rm++)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        for(int j=1;j<=q;j++)
        {
            cin>>b>>y>>r;
            int b1=b,y1=y,r1=r;
            f=0,ji=0;
            int pos=0,les=0;
            for(int i=1;i<=n;i++)
            {
                if(x[i]>=y)
                {
                    pos=i,les=i-1;
                    break;
                }
            }
            if(pos==0)
            {
                ans[j]=b;
                continue;
            }
            int pos1=0,les1=0;
            while(1)
            {
                pos1=pos,les1=les;
                go(pos);
                pos=ji;
                if(f==1)
                {
                    ans[j]=b;
                    break;
                }
                went(les);
                les=ji;
                if(f==1)
                {
                    ans[j]=b;
                    break;
                }
                if(pos==pos1&&les==les1)
                {
                    ans[j]=b;
                    break;
                }
            }

        }
        for(int i=1;i<=q;i++)
        {
            cout<<ans[i]<<" ";
        }

        cout<<endl;
    }
    return 0;
}
