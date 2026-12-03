#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
const int mxn=5010;
int c;
int n,p;
int qpow(int a,int b){
    int res=1;
    while(b)
    {
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
//int b[mxn];
vector<int> b(mxn);
int last[mxn];
int ans=0;
int a[mxn];
map<vector<int>,bool> mp;
void dfs(int x)
{
    if(x==n+1){
        if(mp[b]==true)return;
        mp[b]=true;
        int s=0;
        for(int i=1;i<=n;i++)if(a[i]!=0 and b[i]==0)return;
        for(int i=1;i<=n;i++)s+=b[i];
        ans=(ans+qpow(p,s))%mod;
       // cout<<"GOOD"<<'\n';
      //  for(int i=1;i<=n;i++)cout<<b[i]<<" ";
       // cout<<'\n';
        return;
    }
  //  for(int i=1;i<=n;i++)cout<<b[i]<<" ";
  //  cout<<'\n';
    dfs(x+1);
    for(int i=1;i<=x;i++)
    {
        for(int j=x;j<=n;j++)
        {
           // cout<<x<<"  "<<i<<"  "<<j<<'\n';
            for(int k=i;k<=j;k++)last[k]=b[k];
            for(int k=i;k<=j;k++){
                if(b[k]==0)b[k]=x;
            }
          //  for(int i=1;i<=n;i++)cout<<b[i]<<" ";
           // cout<<'\n';
            dfs(x+1);
            for(int k=i;k<=j;k++)b[k]=last[k];
        }
    }
    return;
}
void init(){
    for(int i=0;i<=n;i++)b[i]=0,last[i]=0;
    ans=0;
    mp.clear();
    return;
}
inline void solve()
{
    //clear
    init();
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    dfs(1);
    cout<<ans<<'\n';
    return;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int T=1;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
/*
0 1
2 2
1 2
*/
