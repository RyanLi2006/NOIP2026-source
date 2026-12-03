#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<string>
#include<string.h>
#include<set>
using namespace std;
#define ll long long
#define pb push_back
#define fi first
#define se second
const int maxn=5e5+5;
const int mod=1e9+7;
inline int mymod(int x,int y)
{
    x+=y;
    if(x>=mod) return x-mod;
    if(x<0) return x+mod;
    return x;
}
inline int ksm(int x,int k)
{
    int ret=1;
    while(k)
    {
        if(k&1) ret=1ll*ret*x%mod;
        k>>=1;
        x=1ll*x*x%mod;
    }
    return ret;
}
int c,t,n,p;
ll ans;
set<vector<int>> q;
vector<int> a;
void dfs()
{
    if(q.find(a)!=q.end()) return;
    q.insert(a);
    for(int i=1;i<=n;i++)
    {
        vector<int> old=a;
        for(int j=i;j>=1;j--)
        {
            a[j]=i;
            for(int k=i;k<=n;k++) a[k]=old[k];
            for(int k=i;k<=n;k++)
            {
                a[k]=i;
                dfs();
            }
        }
        a=old;
    }
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        a.assign(n+1,0);
        for(int i=1;i<=n;i++) cin>>a[i];
        q.clear();
        dfs();
        ans=0;
        for(auto it:q)
        {
            int op=0;
            for(int j:it) op+=j;
            ans=mymod(ans,ksm(p,op));
        }
        cout<<ans<<'\n';
    }
    return 0;
}