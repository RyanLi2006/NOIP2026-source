#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=1e9+7;
int num,T,n,p;
int a[5005];
set<vector<int>> mp;
void dfs(vector<int> s)
{
    if(mp.find(s)==mp.end())mp.insert(s);
    else return;
    for(int i=0;i<n;i++)
        for(int l=0;l<=i;l++)
        {
            vector<int> ss;
            for(int j=0;j<n;j++) ss.push_back(s[j]);
            for(int r=l;r<n;r++)
            {
                ss[r]=i+1;
                if(r>=i)dfs(ss);
            }
        }
    return;
}
int qpow(int x,int y)
{
    int res=1;
    while(y)
    {
        if(y&1)res=res*x%M;
        x=x*x%M;
        y>>=1;
    }
    return res;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>num>>T;
    while(T--)
    {
        int ans=0;
        mp.clear();
        cin>>n>>p;
        vector<int> s;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            s.push_back(a[i]);
        }
        dfs(s);
        for(vector<int> ss:mp)
        {
            int S=0;
            for(auto i:ss)S+=i;
            ans=(ans+qpow(p,S))%M;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
