#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000007;
const int N=5005;
int n,P,p[N*N];
vector<int>a;
map<vector<int>,bool>mp;
int ans=0;
void dfs(vector<int>v)
{
    vector<vector<int>>e;
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)
        {
            for(int k=i+1;k<=j+1;k++)
            {
                vector<int>v2=v;
                for(int l=i;l<=j;l++)
                    v2[l]=k;
                if(mp[v2])continue;
                mp[v2]=1;
                int num=0;
                for(int l=0;l<n;l++)
                    num+=v2[l];
                //for(int i=0;i<t;i++)
                //    cout<<" ";
                //for(int i=0;i<n;i++)
                //    cout<<v2[i]<<" ";
                //cout<<"\n";
                ans=(ans+p[num])%mod;
                e.push_back(v2);
            }
        }
    }
    for(auto nxt:e)
        dfs(nxt);
    return;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int id,T;
    cin>>id>>T;
    while(T--)
    {
        cin>>n>>P;
        p[0]=1;
        for(int i=1;i<=n*n;i++)
            p[i]=1LL*p[i-1]*P%mod;
        a.resize(n);
        for(int i=0;i<n;i++)
            cin>>a[i];
        mp.clear();
        mp[a]=1;
        int num=0;
        for(int i=0;i<n;i++)
            num+=a[i];
        ans=p[num];
        dfs(a);
        cout<<ans<<"\n";
    }
    return 0;
}
