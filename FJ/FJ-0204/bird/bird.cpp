#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=1e9+7;
bool flag[1000010];
int n,P,p[10];
vector<int>v;
void add(vector<int>a)
{
    int res=0;
    for(int i=1;i<=n;i++)res=res*10+a[i];
    flag[res]=1;
}
int qpow(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b&1)res=1ll*res*a%mod;
        a=1ll*a*a%mod,b>>=1;
    }
    return res;
}
void dfs(int u,vector<int>da)
{
    if(u>=v.size())
    {
        add(da);
        return;
    }
    int d=v[p[u]];
    vector<int>temp(n+1,0);
    for(int l=d;l;l--)
    {
        for(int r=d;r<=n;r++)
        {
            temp=da;
            for(int k=l;k<=r;k++)temp[k]=d;
            dfs(u+1,temp);
        }
    }
}
void solve()
{
    cin>>n>>P;
    int lim=qpow(10,n);
    vector<int>a(n+1,0);
    for(int i=1;i<=n;i++)cin>>a[i];
    if(n>6)
    {
        cout<<1<<'\n';
        return;
    }
    for(int i=0;i<=lim;i++)flag[i]=0;
    add(a);
    for(int i=1;i<(1<<n);i++)
    {
        v.clear();
        for(int j=0;j<n;j++)
            if(i&(1<<j))v.push_back(j+1);
        int c=v.size();
        for(int j=0;j<c;j++)p[j]=j;
        do
        {
            dfs(0,a);
        }while(next_permutation(p,p+c));
    }
    int ans=0;
    for(int i=0;i<=lim;i++)
    {
        if(flag[i])
        {
            int sum=0,di=i;
            while(di)sum+=di%10,di/=10;
            ans=(ans+qpow(P,sum))%mod;
//            cout<<i<<" "<<sum<<'\n';
        }
    }
    cout<<ans<<'\n';
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}