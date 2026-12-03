#include<bits/stdc++.h>
using namespace std;
int n,q,a[500010];
long long sum[500010],x[500010],maxn[500010],st1[500010][20],st2[500010][20];
long long query1(int l,int r)
{
    int k=log2(r-l+1);
    return max(st1[l][k],st1[r-(1<<k)+1][k]);
}
long long query2(int l,int r)
{
    int k=log2(r-l+1);
    return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
int check1(long long b,long long R,int X,int Y)
{
    int p=lower_bound(x+1,x+n+1,x[X]+R)-x-1;
    int l=X,r=min(Y,p);
    int ans=X-1;
    while(l<=r)
    {
        int mid=(l+r)/2;
        if(query1(X,mid)+sum[X-1]<=b)
        {
            l=mid+1;
            ans=mid;
        }
        else r=mid-1;
    }
    return ans;
}

int check2(long long b,long long R,int X,int Y)
{
    int p=upper_bound(x+1,x+n+1,x[Y]-R)-x;
    int l=max(X,p),r=Y;
    int ans=Y+1;
    while(l<=r)
    {
        int mid=(l+r)/2;
        if(query2(mid,Y)-sum[Y]<=b)
        {
            r=mid-1;
            ans=mid;
        }
        else l=mid+1;
    }
    return ans;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(15<=c&&c<=17)
    {
        while(t--)
        {
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
                sum[i]=sum[i-1]+a[i];
            }
            for(int i=1;i<=n;i++) cin>>x[i];
            for(int i=1;i<=n;i++) maxn[i]=max(maxn[i-1],a[i]-sum[i-1]);
            while(q--)
            {
                long long b,y,r;
                cin>>b>>y>>r;
                int p=upper_bound(x+1,x+n+1,y+r)-x-1;
                int L=1,R=p,ans=0;
                while(L<=R)
                {
                    int mid=(L+R)/2;
                    if(maxn[mid]<=b)
                    {
                        ans=mid;
                        L=mid+1;
                    }
                    else R=mid-1;
                }
                if(q!=0) cout<<b+sum[ans]<<" ";
                else cout<<b+sum[ans];
            }
            cout<<"\n";
        }
        return 0;
    }
    if(1<=c&&c<=9)
    {
        while(t--)
        {
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++) cin>>x[i];
            a[0]=-1e9;
            a[n+1]=-1e9;
            while(q--)
            {
                long long b,y,r;
                cin>>b>>y>>r;
                r++;
                int p=lower_bound(x+1,x+n+1,y)-x;
                r-=x[p]-y;
                int L=p-1,R=p,op=1;
                while(r>0)
                {
                    if(b<a[L]&&b<a[R]) break;
                    if(op==1)
                    {
                        if(R==n+1) break;
                        if(b>=a[R])
                        {
                            b+=a[R];
                            R++;
                            r-=x[R]-x[R-1];
                        }
                        else
                        {
                            r-=x[R]-x[L];
                            op=-1;
                        }
                    }
                    else
                    {
                        if(L==0) break;
                        if(b>=a[L])
                        {
                            b+=a[L];
                            L--;
                            r-=x[L+1]-x[L];
                        }
                        else
                        {
                            r-=x[R]-x[L];
                            op=1;
                        }
                    }
                }
                if(q!=0) cout<<b<<" ";
                else cout<<b;
            }
            cout<<"\n";
        }
        return 0;
    }
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++)
        {
            st1[i][0]=a[i]-sum[i-1];
            st2[i][0]=a[i]+sum[i];
        }
        for(int i=1;(1<<i)<=n;i++)
        {
            for(int j=1;j+(1<<i)-1<=n;j++)
            {
                st1[j][i]=max(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
                st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
            }
        }
        a[0]=-1e9;
        a[n+1]=-1e9;
        x[0]=1e18;
        x[n+1]=1e18;
        while(q--)
        {
            long long b,y,r;
            cin>>b>>y>>r;
            r++;
            int p=lower_bound(x+1,x+n+1,y)-x;
            r-=x[p]-y;
            int L=p-1,R=p,op=1;
            while(r>0)
            {
                if(b<a[L]&&b<a[R]) break;
                if(op==1)
                {
                    if(R==n+1) break;
                    int ans=check1(b,r,R,n);
                    b+=sum[ans]-sum[R-1];
                    r-=x[ans+1]-x[R];
                    R=ans+1;
                    r-=x[R]-x[L];
                    if(ans<n) op=-1;
                }
                else
                {
                    if(L==0) break;
                    int ans=check2(b,r,1,L);
                    b+=sum[L]-sum[ans-1];
                    r-=x[L]-x[ans-1];
                    L=ans-1;
                    r-=x[R]-x[L];
                    if(ans>1) op=1;
                }
            }
            if(q!=0) cout<<b<<" ";
            else cout<<b;
        }
        cout<<"\n";
    }
    return 0;
}
