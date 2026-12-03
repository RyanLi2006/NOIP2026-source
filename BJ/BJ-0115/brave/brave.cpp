#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int c,t,n,q;
ll x[N],a[N],sum[N],g[N],ans[N];
struct qry
{
    ll b,y,r,id;
}Q[N];
bool cmp(qry x,qry y)
{
    return x.b<y.b;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin>>c>>t;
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
            g[i]=0;
        }
        for(int j=1;j<=q;j++)
        {
            ll b,y,U;
            cin>>b>>y>>U;
            if(c<=12)
            {
                int id=0;
                ll t=0;
                if(c>=10)
                {
                    int l=1,r=n;
                    while(l<=r)
                    {
                        int mid=(l+r)/2;
                        if(x[mid]>y)
                        {
                            id=mid;
                            t=x[id]-y;
                            r=mid-1;
                        }
                        else    l=mid+1;
                    }
                    l=1,r=n;
                    for(int j=max(l,id-33);j<=min(r,id+33);j++)   g[j]=0;

                }
                else
                {
                    for(int i=1;i<=n;i++)
                    {
                        g[i]=0;
                        if(x[i]>y)
                        {
                            if(!id)
                            {
                                id=i;
                                t=x[i]-y;
                            }
                        }
                    }
                }

                if(!id) cout<<b<<' ';
                else
                {
                    int op=1,l=id-1,r=id,cnt=0,fin=0;
                    while(t<=U)
                    {
                        if(g[id]!=-1)
                        {
                            if(b>=a[id])
                            {
                                cnt++;
                                b+=a[id],r=id+1,g[id]=-1;
                                if(c>=10)
                                {
                                    if(cnt>=30)
                                    {
                                        if(op>0)
                                        {
                                            int l=id+1,r=n;
                                            while(l<=r)
                                            {
                                                int mid=(l+r)/2;
                                                if(x[mid]-x[id]+t<=U)
                                                {
                                                    fin=sum[mid]-sum[id];
                                                    l=mid+1;
                                                }
                                                else    r=mid-1;
                                            }
                                        }
                                        else
                                        {
                                            int l=1,r=id-1;
                                            while(l<=r)
                                            {
                                                int mid=(l+r)/2;
                                                if(x[id]-x[mid]+t<=U)
                                                {
                                                    fin=sum[id-1]-sum[mid-1];
                                                    r=mid-1;
                                                }
                                                else    l=mid+1;
                                            }
                                        }
                                        break;
                                    }
                                }
                            }    
                            else    op=-op,g[id]++;
                        }

                        if(g[id]>=2)    break;
                        t+=abs(x[id]-x[id+op]);
                        id+=op;

                        if(id<1||id>n)  break;
                        //if()
                    }
                    if(c>=10)   b+=fin;
                    cout<<b<<' ';
                }
            }
            else if(c>=15&&c<=17)
            {
                Q[j].id=j;
                Q[j].b=b;
                Q[j].y=y;
                Q[j].r=U;
            }
            
        }
        if(c>=15&&c<=17)
        {
            sort(Q+1,Q+q+1,cmp);
            int id=1;
            for(int i=1;i<=q;i++)
            {
                while(id<=n&&Q[i].b+sum[id-1]>=a[id])   id++;
                int l=1,r=id-1,pos=0;
                while(l<=r)
                {
                    int mid=(l+r)/2;
                    if(x[mid]-Q[i].y<=Q[i].r)   pos=mid,l=mid+1;
                    else    r=mid-1;
                }
                ans[Q[i].id]=Q[i].b+sum[pos];
            }
            for(int i=1;i<=q;i++)   cout<<ans[i]<<' ';
        }
        cout<<'\n';
    }
    return 0;
}