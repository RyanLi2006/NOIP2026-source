#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+5,M=32,inf=1e12;
bool mbe;

int n,q;
int a[N],x[N],s[N];
int f1[N][35],f2[N][35];
int g1[N][35],g2[N][35];
int f[35],tot;

bool med;
void solve()
{
    cin>>n>>q;
    for(int i=0;i<=n+1;i++)
    {
        a[i]=x[i]=s[i]=0;
        for(int j=0;j<=34;j++)
            f1[i][j]=f2[i][j]=g1[i][j]=g2[i][j]=0;
    }tot=0;
    for(int i=0;i<=34;i++)
        f[i]=0;
    for(int i=1;i<=n;i++)
        cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)
        cin>>x[i];
    x[n+1]=1e18,x[0]=-1e18;

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=tot;j++)
            if(a[f[j]]<=s[i]-s[f[j]])
                f[j]=0;
        int k=0;
        for(int j=1;j<=tot;j++)
        {
            while(j<=tot&&!f[j]) j++;
            if(j<=tot)
                f[++k]=f[j];
        }tot=k;
        f[++tot]=i;
        for(int j=1;j<=tot;j++)
            f1[i][tot-j+1]=f[j];
        f1[i][0]=tot;
    }
    for(int i=1;i<=tot;i++)
        f[i]=0;
    tot=0;
    for(int i=n;i>=1;i--)
    {
        for(int j=1;j<=tot;j++)
            if(a[f[j]]<=s[f[j]-1]-s[i-1])
                f[j]=0;
        int k=0;
        for(int j=1;j<=tot;j++)
        {
            while(j<=tot&&!f[j]) j++;
            if(j<=tot)
                f[++k]=f[j];
        }tot=k;
        f[++tot]=i;
        for(int j=1;j<=tot;j++)
            f2[i][tot-j+1]=f[j];
        f2[i][0]=tot;
    }

    for(int i=1;i<=n;i++)
    {
        g1[i][1]=a[i];
        for(int j=2;j<=f1[i][0];j++)
            g1[i][j]=a[f1[i][j]]-(s[i]-s[f1[i][j]]);
        g1[i][++f1[i][0]]=inf,f1[i][f1[i][0]]=0;
        for(int j=1;j<=f1[i][0];j++)
            g1[i][j]=max(g1[i][j],g1[i][j-1]);
    }
    for(int i=n;i>=1;i--)
    {
        g2[i][1]=a[i];
        for(int j=2;j<=f2[i][0];j++)
            g2[i][j]=a[f2[i][j]]-(s[f2[i][j]-1]-s[i-1]);
        g2[i][++f2[i][0]]=inf,f2[i][f2[i][0]]=n+1;
        for(int j=1;j<=f2[i][0];j++)
            g2[i][j]=max(g2[i][j],g2[i][j-1]);
    }
    while(q--)
    {
        int b,y,r;cin>>b>>y>>r;
        if(y>x[n])
        {
            cout<<b<<"\n "[bool(q)];
            continue;
        }
        int i=upper_bound(x+1,x+n+1,y)-x;
        auto jump1=[&]()->void{
            int p=upper_bound(g1[i]+1,g1[i]+f1[i][0]+1,b)-g1[i];
            int d=y-x[f1[i][p]];
            if(d<=r)
                r-=d,b+=s[i]-s[f1[i][p]],y=x[f1[i][p]],i=f1[i][p];
            else
            {
                p=lower_bound(x+1,x+n+2,y-r)-x;
                if(p<=i)
                    b+=s[i]-s[p-1];
                r=0;
            }
        };
        auto jump2=[&]()->void{
            int p=upper_bound(g2[i]+1,g2[i]+f2[i][0]+1,b)-g2[i];
            int d=x[f2[i][p]]-y;
            if(d<=r)
                r-=d,b+=s[f2[i][p]-1]-s[i-1],y=x[f2[i][p]],i=f2[i][p];
            else
            {
                p=upper_bound(x+1,x+n+2,y+r)-x-1;
                if(p>=i)
                    b+=s[p]-s[i-1];
                r=0;
            }
        };
        int L=i-1,R=i;
        while(1)
        {
            int lst=b;
            jump2();
            if(r==0||i==n+1)
                break;
            if(x[i]-x[L]>r)
                break;
            r-=x[i]-x[L],y=x[L];
            R=i,i=L;
            jump1();
            if(r==0||i==0)
                break;
            if(x[R]-x[i]>r)
                break;
            r-=x[R]-x[i],y=x[R];
            L=i,i=R;
            if(b==lst)
                break;
        }
        cout<<b<<"\n "[bool(q)];
    }

    return ;
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int c,t;cin>>c>>t;
    while(t--){solve();}
    return 0;
}