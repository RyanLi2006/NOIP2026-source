#include<bits/stdc++.h>
using namespace std;
int x[600005],a[600005],nxt[600005],pre[600005];
stack<int>st;
struct query
{
    int b,y,id;
    long long r;
}q[600005];
long long ans[600005];
bool cmp(query x,query y)
{
    return x.y<y.y;
}
long long sum[600005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,Q;
        cin>>n>>Q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
            cin>>x[i];
        x[0]=x[1],x[n+1]=x[n];
        for(int i=1;i<=n;i++)
        {
            while(!st.empty()&&a[st.top()]<=2*a[i])
                st.pop();
            if(!st.empty()) pre[i]=st.top();
            else pre[i]=0;
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i=n;i>=1;i--)
        {
            while(!st.empty()&&a[st.top()]<=2*a[i])
                st.pop();
            if(!st.empty()) nxt[i]=st.top();
            else nxt[i]=n+1;
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i=1;i<=Q;i++)
        {
            cin>>q[i].b>>q[i].y>>q[i].r;
            q[i].id=i;
        }
        sort(q+1,q+Q+1,cmp);
        for(int i=1,j=1;i<=Q;i++)
        {
            while(q[i].y>x[j]&&j<=n) j++;
            int nx=j,pr=j-1,f=1,ln=j-1,rn=j;
            long long p=q[i].b,r=q[i].r,now=q[i].y;
            while(r)
            {
                if(a[nx]>p+sum[nx-1]-sum[pr]&&a[pr]>p+sum[nx-1]-sum[pr])
                {
                    if(ln==pr&&rn==nx)
                        break;
                }
                if(f==1)
                {
                    if(r<x[nx]-now)
                    {
                        int l2=rn,r2=nx;
                        while(l2<r2)
                        {
                            int mid=(l2+r2)>>1;
                            if(x[mid]-now<=r) l2=mid+1;
                            else r2=mid;
                        }
                        rn=l2;
                        break;
                    }
                    if(nx==n+1)
                    {
                        rn=nx;
                        break;
                    }
                    r-=(x[nx]-now);
                    now=x[nx];
                    if(a[nx]>p+sum[nx-1]-sum[ln])
                    {
                        rn=nx;
                        f=-1;
                    }
                    else
                    {
                        rn=nx+1;
                        nx=nxt[nx];
                    }
                }
                else
                {
                    if(r<now-x[pr])
                    {
                        int l2=pr,r2=ln;
                        while(l2<r2)
                        {
                            int mid=(l2+r2+1)>>1;
                            if(now-x[mid]<=r) r2=mid-1;
                            else l2=mid;
                        }
                        ln=l2;
                        break;
                    }
                    if(pr==0)
                    {
                        ln=pr;
                        break;
                    }
                    r-=(now-x[pr]);
                    now=x[pr];
                    if(a[pr]>p+sum[rn-1]-sum[pr])
                    {
                        ln=pr;
                        f=1;
                    }
                    else
                    {
                        ln=pr-1;
                        pr=pre[pr];
                    }
                }
            }
            ans[q[i].id]=p+sum[rn-1]-sum[ln];
        }
        for(int i=1;i<=Q;i++)
        {
            cout<<ans[i];
            if(i<Q) cout<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
