#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],b[N],s[N];
int st[20][N];
int qry(int l,int r)
{
    int lg=__lg(r-l+1);
    return max(st[lg][l],st[lg][r-(1<<lg)+1]);
}
void run()
{
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>b[i];
    b[0]=-1e18,b[n+1]=1e18;
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i],st[0][i]=a[i];
    for(int i=1;(1<<i)<=n;i++)
        for(int j=1;j+(1<<i)-1<=n;j++)
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
    while(q--)
    {
        int v,x,t;
        cin>>v>>x>>t;
        auto work=[&]()
        {
            int p=lower_bound(b+1,b+1+n,x)-b;
            int L=p,R=p-1;//击败范围是[L,R]
            bool dir=1;int cnt=0;//连续cnt次没有击败了
            while(t)
            {
                // cerr<<L<<' '<<R<<' '<<x<<' '<<t<<'\n';
                if(dir)
                {
                    int ans=R,tmp=R;bool flag;
                    do
                    {
                        // cerr<<L<<' '<<R<<' '<<x<<' '<<t<<'\n';
                        int l=R+1,r=n;flag=0;
                        while(l<=r)
                        {
                            int mid=(l+r)>>1;
                            if(qry(R+1,mid)<=v) ans=mid,l=mid+1,flag=1;
                            else r=mid-1;
                        }
                        // cerr<<t<<' '<<b[ans+1]-x<<'\n';
                        if(t<b[ans+1]-x)
                        {
                            ans=upper_bound(b+1,b+n+1,x+t)-b-1;
                            if(ans>R) return v+s[ans]-s[R];
                            return v;
                        }
                        v+=s[ans]-s[R],t-=b[ans+1]-x;
                        R=ans,x=b[ans+1];
                        assert(t>=0);
                    }while(flag);
                    if(R==n) return v;
                    dir^=1;
                    if(R==tmp) cnt++;
                    else cnt=0;
                }
                else
                {
                    int ans=L,tmp=L;bool flag;
                    do
                    {
                        // cerr<<L<<' '<<R<<' '<<x<<' '<<t<<'\n';
                        int l=1,r=L-1;flag=0;
                        while(l<=r)
                        {
                            int mid=(l+r)>>1;
                            if(qry(mid,L-1)<=v) ans=mid,r=mid-1,flag=1;
                            else l=mid+1;
                        }
                        if(t<x-b[ans-1])
                        {
                            ans=lower_bound(b+1,b+n+1,x-t)-b;
                            if(ans<L) return v+s[L-1]-s[ans-1];
                            return v;
                        }
                        v+=s[L-1]-s[ans-1],t-=x-b[ans-1];
                        L=ans,x=b[ans-1];
                        assert(t>=0);
                    }while(flag);
                    if(L==1) return v;
                    dir^=1;
                    if(L==tmp) cnt++;
                    else cnt=0;
                }
                if(cnt==2) break;
            }
            return v;
        };
        cout<<work()<<' ';
    }
    cout<<'\n';
}
signed main()
{
    freopen("brave10.in","r",stdin);
    freopen("1.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) run();
    return 0;
}