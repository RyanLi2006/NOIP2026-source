#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,p,a[5010];
const long long mod=1e9+7;
map<vector<int>,bool> mp;
long long ans=0ll;
long long pw[5010];
void DFS(vector<int> vec)
{
    if(mp[vec]) return;
    int sum=0;
    for(int i=1;i<=n;i++) sum+=vec[i-1];
    ans+=pw[sum];
    ans%=mod;
    mp[vec]=1;
    vector<int> tmp;
    tmp=vec;
    for(int i=1;i<=n;i++)
    {
        for(int l=1;l<=i;l++)
        {
            for(int r=i;r<=n;r++)
            {
                vec=tmp;
                for(int j=l;j<=r;j++) vec[j-1]=i;
                DFS(vec);
            }
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        mp.clear();
        cin>>n>>p;
        pw[0]=1ll,ans=0ll;
        for(int i=1;i<=5000;i++) pw[i]=1ll*p*pw[i-1]%mod;
        vector<int> vec;
        vec.clear();
        for(int i=1;i<=n;i++) cin>>a[i],vec.push_back(a[i]);
        DFS(vec);
        cout<<ans<<'\n';
    }
}