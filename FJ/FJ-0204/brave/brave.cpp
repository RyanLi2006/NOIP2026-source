#include<bits/stdc++.h>
using namespace std;
#define ll long long
int lg[500010];
ll n,x[500010],a[500010];
ll s1[500010],s2[500010];
ll st1[20][500010],st2[20][500010];
ll query(ll st[20][500010],int l,int r)
{
    int s=lg[r-l+1];
//    cout<<"query:"<<s<<" "<<st[s][l]<<" "<<st[s][r-(1<<s)+1]<<'\n';
    return max(st[s][l],st[s][r-(1<<s)+1]);
}
int get1(int dr,ll b)
{
    int l=dr,r=n;
    while(l<r)
    {
        int mid=l+r+1>>1;
        if(query(st1,dr,mid)<=b-s1[dr-1])l=mid;
        else r=mid-1;
    }
//    cout<<"end:"<<dr<<" "<<l<<'\n'<<query(st1,dr,l)<<" "<<b<<" "<<s1[dr-1]<<'\n';
    if(query(st1,dr,l)>b-s1[dr-1])return l-1;
    return l;
}
int get2(int dl,ll b)
{
    int l=1,r=dl;
    while(l<r)
    {
        int mid=l+r>>1;
        if(query(st2,mid,dl)<=b-s2[dl+1])r=mid;
        else l=mid+1;
    }
    if(query(st2,l,dl)>b-s2[dl+1])return l+1;
    return l;
}
void solve()
{
    int q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    s2[n+1]=s1[0]=0;
    for(int i=1;i<=n;i++)s1[i]=s1[i-1]+a[i];
    for(int i=n;i;i--)s2[i]=s2[i+1]+a[i];
    for(int i=1;i<=n;i++)
        st1[0][i]=a[i]-s1[i-1],
        st2[0][i]=a[i]-s2[i+1];
//    for(int i=1;i<=n;i++)cout<<st1[0][i]<<" ";cout<<'\n';
//    for(int i=1;i<=n;i++)cout<<st2[0][i]<<" ";cout<<'\n';
    for(int i=1;i<20;i++)
        for(int j=1;j+(1<<i)-1<=n;j++)
            st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<i-1)]),
            st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<i-1)]);
    x[0]=-1e18,x[n+1]=1e18;
    while(q--)
    {
        ll t,b,pos,dl,dr;
        cin>>b>>pos>>t;
        dr=lower_bound(x+1,x+n+2,pos)-x;
        if(dr==n+1)
        {
            cout<<b<<' ';
            continue;
        }
        t-=x[dr]-pos,pos=dr,dl=dr-1;
        if(t<0)
        {
            cout<<b<<' ';
            continue;
        }
//        cout<<"st:"<<dl<<" "<<dr<<" "<<pos<<" "<<t<<'\n';
        while(1)
        {
            bool flag=0;
            int nx=get1(dr,b);
//            cout<<"r1:"<<nx<<'\n';
            if(nx<dr)flag=1;
            else
            {
                if(x[nx+1]-x[pos]>=t)
                {
                    int nnx=upper_bound(x+pos,x+n+2,x[pos]+t)-x-1;
                    if(nnx<dr)break;
                    b+=s1[min(nnx,nx)]-s1[dr-1];
                    break;
                }
                else
                {
                    t-=x[nx+1]-x[pos];
                    b+=s1[nx]-s1[dr-1],pos=dr=nx+1;
                    if(dr==n+1)break;
                }
            }
            nx=get2(dl,b);
//            cout<<"r2:"<<nx<<'\n';
            if(nx>dl)
            {
                if(flag)break;
            }
            else
            {
                if(x[pos]-x[nx-1]>=t)
                {
                    int nnx=lower_bound(x+1,x+pos,x[pos]-t)-x;
                    if(nnx>dl)break;
                    b+=s1[dl]-s1[max(nnx,nx)-1];
                    break;
                }
                else
                {
                    t-=x[pos]-x[nx-1];
                    b+=s1[dl]-s1[nx-1],pos=dl=nx-1;
                    if(!dl)break;
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    lg[1]=0;
    int dq=2,nxt=4,cnt=1;
    while(dq/2+1<=500000)
    {
        int mn=min(500000,nxt-1);
        for(int i=dq;i<=mn;i++)lg[i]=cnt;
        cnt++,dq<<=1,nxt<<=1;
    }
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}