#include <bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define fs first
#define sc second
#define all(v) v.begin(),v.end()
#define pb push_back
#define ppb pop_back
using namespace std;
inline void MAX(auto &x,auto y){x=x<y?y:x;}
inline void MIN(auto &x,auto y){x=x<y?x:y;}
const int N=5e3+5,mod=1e9+7;
inline int Mod(int x){return x<mod?x:x-mod;}
inline int Mul(int x,int y){return 1ull*x*y%mod;}
inline void ADD(int &x,int y){(x+=y)<mod?0:x-=mod;}
inline void MUL(int &x,int y){x=1ull*x*y%mod;}
int qpow(int x,int k)
{
    int ret=1;
    for(;k;k>>=1,MUL(x,x))
        if(k&1) MUL(ret,x);
    return ret;
}
int P,pw[N];
map<vector<int>,bool> vis;
int dfs(vector<int> a)
{
    if(vis[a]) return 0;
    int ret=vis[a]=1;
    for(auto i:a) MUL(ret,pw[i]);
    for(int i=0;i<a.size();i++)
    {
        for(int j=i;j<a.size();j++)
        {
            auto b=a;
            for(int k=i;k<=j;k++)
            {
                for(int l=i;l<=j;l++)
                    b[l]=k+1;
                ADD(ret,dfs(b));
            }
        }
    }
    return ret;
}
int n,a[N];
void solve()
{
    cin>>n>>P,pw[0]=1,vis.clear();
    vector<int> a1;
    for(int i=1;i<=n;i++)
        cin>>a[i],pw[i]=Mul(pw[i-1],P),a1.pb(a[i]);
    cout<<dfs(a1)<<'\n';
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int C,T;cin>>C>>T;
    while(T--) solve();
    return 0;
}