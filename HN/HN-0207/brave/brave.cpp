#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=500100;
int c,t;
int n,q;
vector<int>a;
vector<int>x;
int b[maxn],j[maxn],r[maxn];
int pre[maxn];
/*struct point{
    int ans,k;
    operator<(const point &z)const{
        return ans<z.ans;
    };
};
point tr[maxn];
void build(int l,int r,int p)
{
    if(l==r)return {a[l],l};
    int mid=(l+r)>>1;
    build(l,mid,p*2);
    build(mid+1,r,p*2+1);
    tr[p]=max(tr[p*2],tr[p*2+1]);
}

point found(int L,int R,int l,int r,int p,point tmp)
{
    if(L<=l&&r<=R)return {tr[p],};
    int mid=(l+r)>>1;
    if(L<mid)tmp=max(tmp,found(L,R,l,mid,p*2,tmp));
    else if(R>mid) tmp=max(tmp,found(L,R,mid+1,r,p*2+1,tmp));
    return tmp;
}*/
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        a.clear();
        x.clear();
        a.push_back(0);
        x.push_back(0);
        for(int i=1;i<=n;i++)
        {
            int tmp;
            cin>>tmp;
            a.push_back(tmp);
        }
        for(int i=1;i<=n;i++)
        {
            int tmp;
            cin>>tmp;
            x.push_back(tmp);
        }
        for(int i=1;i<=q;i++)
        {
            cin>>b[i]>>j[i]>>r[i];
            int s=upper_bound(x.begin(),x.end(),b[i])-x;
            int t=lower_bound(x.begin(),x.end(),b[i]+r[i])-x;
            int tim=r[i]-s+j[i];
            //point tmp=found(s,t,1,n,{0,0});
            int ans=b[i];
            while(tim>0)
            {
                int k;
                int pa=0;
                for(k=s;k<=t;k++)
                {

                }
                ans+=pa[k-1]-pa[s-1];
                tim-=x[k]-x[s];
                a.erase(a.begin()+s,a.begin()+k-1);
                x.erase(x.begin()+s,x.begin()+k-1);
                s=a.find()
                for(k=s;k>=t;k--)
                {
                    if(pa[t]-pa[k]+ans<a[k])break;
                }
                ans+=pa[t]-pa[k];
                tim-=x[s]-x[k];
                a.erase(a.begin()+k+1,a.begin()+s);
                x.erase(x.begin()+k+1,x.begin()+s);
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=500100;
int c,t;
int n,q;
int a[maxn],x[maxn],rec[maxn];
int b[maxn],j[maxn],r[maxn];
int pre[maxn];
/*struct point{
    int ans,k;
    operator<(const point &z)const{
        return ans<z.ans;
    };
};
point tr[maxn];
void build(int l,int r,int p)
{
    if(l==r)return {a[l],l};
    int mid=(l+r)>>1;
    build(l,mid,p*2);
    build(mid+1,r,p*2+1);
    tr[p]=max(tr[p*2],tr[p*2+1]);
}

point found(int L,int R,int l,int r,int p,point tmp)
{
    if(L<=l&&r<=R)return {tr[p],};
    int mid=(l+r)>>1;
    if(L<mid)tmp=max(tmp,found(L,R,l,mid,p*2,tmp));
    else if(R>mid) tmp=max(tmp,found(L,R,mid+1,r,p*2+1,tmp));
    return tmp;
}*/
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        for(int i=1;i<=n;i++)cin>>a[i]
        for(int i=1;i<=n;i++)cin>>x[i]
        for(int i=1;i<=q;i++)
        {
            cin>>b[i]>>j[i]>>r[i];
            int s=upper_bound(x+1,x+n+1,j[i])-x;
            int t=lower_bound(x+1,x+n+1,j[i]+r[i])-x;
            int tim=r[i]-s+j[i];
            //point tmp=found(s,t,1,n,{0,0});
            int ans=b[i];
            while(tim>0)
            {
                int pa=0,k,tmp;
                for(k=s;k<=t;k++)
                {
                    if(ans+pa<a[k])break;
                    pa+=a[k];
                }
                ans+=pa;
                tmp=a[k];
                k--;
                //a.erase(a.begin()+s+1,a.begin()+k+1);
                //x.erase(x.begin()+s+1,x.begin()+k+1);
                //s=a.find(a[k]);
                //t=upper_bound(x.begin(),x.end(),b[i])-x;
                //for(int k=s;)
            }
        }
    }
    return 0;
}

