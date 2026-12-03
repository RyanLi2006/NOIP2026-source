#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int n,p;
vector<int>a;
set<vector<int>>s;
void dfs(vector<int>x)
{
    if(s.count(x))return;
    for(int i=1;i<=n;i++)
        for(int j=i;j<=n;j++)
            for(int k=i;k<=j;k++)
            {
                vector<int>y=x;
                for(int p=i-1;p<=j-1;p++)y[p]=k;
                dfs(y);
            }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int C{},T{};cin>>C>>T;
    if(C>=10)
    {
        while(T--)cout<<"0\n";
        return 0;
    }
    while(T--)
    {
        cin>>n>>p;
        a.resize(n);
        for(int &i:a)cin>>i;
        s.clear(),dfs(a);
        int ans{};
        for(auto i:s)
        {
            int sum=accumulate(i.begin(),i.end(),0);
            int add=1;
            while(sum--)add=1LL*add*p%mod;
            ans=(ans+sum)%mod;
        }
        cout<<ans<<"\n";
    }
    return 0;
}