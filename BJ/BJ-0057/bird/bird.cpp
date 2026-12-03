#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5003,mod=1e9+7;
int n,p;
int a[N];
int qp(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b&1)res*=a,res%=mod;
        a*=a,a%=mod;
        b>>=1;
    }
    return res;
}
int ans=0,nxt[N];
set<int>s;
vector<int>vec;
void dfs(int i)
{
    if(i==vec.size())
    {
        int sum=0;
        int hsh=0;
        for(int j=1;j<=n;j++)hsh=hsh*mod+a[j]+1,sum+=a[j];
        if(s.count(hsh))return;
        s.insert(hsh);
        ans+=qp(p,sum);
        ans%=mod;
        return;
    }
    array<int,N>b;
    dfs(i+1);
    int p=vec[i];
    for(int l=1;l<=p;l++)
    {
        for(int r=l;r<=n;r++)
        {
            b[r]=a[r];
            a[r]=p;
            if(r>=p)dfs(i+1);
        }
        for(int r=n;r>=l;r--)
        {
            a[r]=b[r];
        }
    }
}
void work()
{
    cin>>n>>p;vec.clear();
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        vec.push_back(i);
    }
    ans=0;
    s.clear();

    do
    {
        dfs(0);
    }while(next_permutation(vec.begin(),vec.end()));

    cout<<ans<<'\n';
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t;
    cin>>t>>t;
    while(t--)work();
}
/*
497489101
638581110
792530398
249937427
876254438
*/
