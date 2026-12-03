#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int n,q;
ll a[N],sum1[N],sum2[N],maxn1[N],maxn2[N],x[N],segtree[N<<2];
int pre[N],nxt[N];
void build(int x,int l,int r)
{
    if(l==r)
    {
        segtree[x]=a[l]-sum1[l-1];
        return ;
    }
    int mid=(l+r)>>1;
    build(x<<1,l,mid);
    build(x<<1|1,mid+1,r);
    segtree[x]=max(segtree[x<<1],segtree[x<<1|1]);
    return ;
}
int find(int x,int l,int r,ll k)
{
    if(l==r)
    {
        if(segtree[x]<=k) return n+1;
        return l;
    }
    int mid=(l+r)>>1;
    if(segtree[x<<1]>k) return find(x<<1,l,mid,k);
    return find(x<<1|1,mid+1,r,k);
}
vector<int> vec;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    if(15<=c&&c<=17)
    {
        while(T--)
        {
            cin>>n>>q;
            sum1[0]=0;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
                sum1[i]=sum1[i-1]+a[i];
            }
            for(int i=1;i<=n;i++) cin>>x[i];
            build(1,1,n);
            while(q--)
            {
                ll b,y,r;
                cin>>b>>y>>r;
                int pos1=find(1,1,n,b)-1;
                int pos2=upper_bound(x+1,x+n+1,y+r)-x-1;
                int pos=min(pos1,pos2);
                cout<<b+sum1[pos]<<" ";
            }
            cout<<"\n";
        }
    }
    else
    {
        for(int j=1;j<=T;j++)
        {
            cin>>n>>q;
            sum1[0]=sum2[n+1]=0;
            maxn1[0]=maxn2[n+1]=-9e18;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
                sum1[i]=sum1[i-1]+a[i];
                maxn1[i]=max(maxn1[i-1],a[i]);
            }
            for(int i=n;i>=1;i--)
            {
                sum2[i]=sum2[i+1]+a[i];
                maxn2[i]=max(maxn2[i+1],a[i]);
            }
            for(int i=1;i<=n;i++) cin>>x[i];
            x[0]=-1e18,x[n+1]=1e18;
            nxt[0]=1;pre[0]=0;
            pre[n+1]=n;nxt[n+1]=n+1;
            //if(j==72)
            //{
            //    cout<<n<<" "<<q<<"\n";
            //    for(int i=1;i<=n;i++)
            //    {
            //        cout<<a[i]<<" ";
            //    }
            //    cout<<"\n";
            //    for(int i=1;i<=n;i++)
            //    {
            //        cout<<x[i]<<" ";
            //    }
            //    cout<<"\n";
            //}
            for(int i=1;i<=n;i++)
            {
                pre[i]=i-1;
                nxt[i]=i+1;
            }
            while(q--)
            {
                int L,R;
                ll b,y,r;
                bool flag=0;//0 you 1 zuo
                cin>>b>>y>>r;
                //if(j==72) cout<<b<<" "<<y<<" "<<r<<"\n";
                R=upper_bound(x+1,x+n+1,y)-x;
                L=R-1;
                while(1)
                {
                    //cout<<b<<" "<<y<<" "<<r<<" "<<L<<" "<<R<<" "<<flag<<"#\n";
                    if(a[L]>b&&a[R]>b)
                    {
                        break;
                    }
                    if((!flag&&b>=maxn2[R])||(flag&&b>=maxn1[L]))
                    {
                        if(flag)
                        {
                            if(L==0) b+=0;
                            else
                            {
                                int pos=lower_bound(x+1,x+L+1,y-r)-x;
                                if(pos<=L) b+=sum1[L]-sum1[pos-1];
                            }
                        }
                        else
                        {
                            if(R==n+1) b+=0;
                            else
                            {
                                int pos=upper_bound(x+R,x+n+1,y+r)-x-1;
                                if(pos>=R) b+=sum2[R]-sum2[pos+1];
                            }
                        }
                        break;
                    }
                    if(!flag)
                    {
                        if(r>=x[R]-y)
                        {
                            r-=x[R]-y;
                            if(b>=a[R])
                            {
                                b+=a[R];y=x[R];
                                int tmp=R;
                                R=nxt[tmp];
                                nxt[L]=R;pre[R]=L;
                                vec.push_back(tmp);
                            }
                            else
                            {
                                y=x[R];
                                flag^=1;
                            }
                        }
                        else break;
                    }
                    else if(flag)
                    {
                        if(r>=y-x[L])
                        {
                            r-=y-x[L];
                            if(b>=a[L])
                            {
                                b+=a[L];y=x[L];
                                int tmp=L;
                                L=pre[tmp];
                                nxt[L]=R;pre[R]=L;
                                vec.push_back(tmp);
                            }
                            else
                            {
                                y=x[L];
                                flag^=1;
                            }
                        }
                        else break;
                    }
                }
                cout<<b<<" ";
                sort(vec.begin(),vec.end());
                for(auto v:vec)
                {
                    pre[v]=v-1;nxt[v-1]=v;
                    nxt[v]=v+1;pre[v+1]=v;
                }
                vec.clear();
            }
            cout<<"\n";
        }
    }
    return 0;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 6 100
*/
