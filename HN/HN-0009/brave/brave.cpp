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
int lt[N],rt[N];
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
    for(int i=1;i<=n;i++)
    {
        lt[i]=rt[i]=i;
        int l=1,r=i-1;
        while(l<=r)
        {
            int mid=(l+r)>>1;
            if(qry(mid,i)<=2*a[i]) lt[i]=mid,r=mid-1;
            else l=mid+1;
        }
        l=i+1,r=n;
        while(l<=r)
        {
            int mid=(l+r)>>1;
            if(qry(i,mid)<=2*a[i]) rt[i]=mid,l=mid+1;
            else r=mid-1;
        }
    }
    while(q--)
    {
        int v,x,t;
        cin>>v>>x>>t;
        auto work=[&]()
        {
            int p=lower_bound(b+1,b+1+n,x)-b,L=p,R=p-1;
            vector<int> vl,vr;
            for(int i=p;i<=n;i=rt[i]+1) vr.push_back(i);
            for(int i=p-1;i;i=lt[i]-1) vl.push_back(i);
            vl.push_back(0),vr.push_back(n+1);
            reverse(vl.begin(),vl.end());
            reverse(vr.begin(),vr.end());
            bool dir=1;int cnt=0;//连续cnt次没有击败了
            while(t)
            {
                if(dir)
                {
                    bool flag=1;
                    while(vr.size())
                    {
                        int id=vr.back();
                        if(b[id]-x>t)
                        {
                            int ans=upper_bound(b+1,b+n+1,x+t)-b-1;
                            if(ans>R) return v+s[ans]-s[R];
                            return v;
                        }
                        if(a[id]<=v+s[id-1]-s[R]) v+=s[id]-s[R],R=id,vr.pop_back(),flag=0;
                        else v+=s[id-1]-s[R],R=id-1;
                        t-=b[id]-x,x=b[id];
                        if(vr.size()&&vr.back()==id) break;
                    }
                    dir^=1;
                    if(flag) cnt++;
                    else cnt=0;
                }
                else
                {
                    bool flag=1;
                    while(vl.size())
                    {
                        int id=vl.back();
                        if(x-b[id]>t)
                        {
                            int ans=lower_bound(b+1,b+n+1,x-t)-b;
                            if(ans<L) return v+s[L-1]-s[ans-1];
                            return v;
                        }
                        if(a[id]<=v+s[L-1]-s[id]) v+=s[L-1]-s[id-1],L=id,vl.pop_back(),flag=0;
                        else v+=s[L-1]-s[id],L=id+1;
                        t-=x-b[id],x=b[id];
                        if(vl.size()&&vl.back()==id) break;
                    }
                    dir^=1;
                    if(flag) cnt++;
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
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) run();
    return 0;
}