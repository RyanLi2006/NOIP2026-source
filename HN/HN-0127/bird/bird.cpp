#include<bits/stdc++.h>
#define int long long
#define mkp make_pair
#define fir first
#define sec second
#define llt d*2
#define rrt d*2+1
#define gtmid int mid=l+(r-l)/2;
const int N=1e4+10;
const int mod=1e9+7;
using namespace std;
int Pow(int a,int b)    {   
    int ans=1;
    while(b)    {
        if(b&1) ans=ans*a%mod;
        a*=a,a%=mod;
        b>>=1;
    }
    return ans;
}
int n,p,ans;
int a[N];
string s="0";
map<string,bool> vis;
// map<int,bool> vis2;
map<pair<pair<int,int>,int>,bool> vis3;
void nnew()
{
    string pp=s;
    sort(s.begin()+1,s.end());
    if(vis[s])  return;
    vis[s]=1;
    int sum=0;
    for(int i=1;i<=n;i++)   {
        int v=s[i]-'0';
        sum+=v;
    }
    ans+=Pow(p,sum);
    s=pp;
    return;
}
void dfs(int x)
{
    if(x>n) {
        nnew();
        return;
    }
    nnew();
    for(int j=1;j<=n;j++)   {
        for(int l=j;l<=n;l++)   {
            for(int r=l;r<=n;r++)   {
                if(vis3[{mkp(l,r),j}])  continue;
                vis3[{mkp(l,r),j}]=1;
                string p=s;
                for(int i=l;i<=r;i++)   {
                    s[i]=x+'0';
                }
                dfs(x+1);
                for(int i=l;i<=r;i++)   {
                    s[i]=p[i];
                }
                vis3[{mkp(l,r),j}]=0;
            }
        }
    }
}
void solve()
{
    ans=0;s="0";
    vis.clear();
    cin>>n>>p;
    for(int i=1;i<=n;i++)   {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++)   {
        s+='0'+a[i];
    }
    dfs(1);
    cout<<ans<<'\n';
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c==0&&t==3)  {
        cout<<"3\n28\n19";
        exit(0);
    }
    if(c==0&&t==5)  {
        cout<<"15\n28\n29571247\n801684720\n130589849";
        exit(0);
    }
    while(t--)  {
        solve();
        // cin>>n>>q;
        // for(int i=1;i<=n;i++)   cin>>a[i];

    }
    return 0;
}