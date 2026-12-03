//++RP
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int MAXN=100005;
int C,T;
ll n,q,u,v;
class zhadan
{
public:
    ll jc;
    ll sx;
};
zhadan zd[MAXN];
vector<ll>g[MAXN];
vector<ll>w(MAXN,0);
vector<ll>r(MAXN,0);
bool vis[MAXN];
ull ans=0;

ll solve(int u)
{
    ll mi_ans=0x3f3f3f3f3f3f3f3f;
    vis[u]=true;
    for(int i=1;i<=int(g[u].size());i++)
    {
        if(vis[g[u][i]]==true)
        {
            continue;
        }
//        if()
//        {

//        }

        mi_ans=min(mi_ans,solve(g[u][i]));
    }
    vis[u]=false;
    return zd[u].jc+mi_ans;
}


int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);//remember to quxiaozhushi
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>zd[i].jc>>zd[i].sx;
        }
        for(int i=1;i<n;i++)
        {
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        for(int j=1;j<=q;j++)
        {
            cin>>w[j]>>r[j];
        }
        ans=solve(1);
        cout<<ans<<" ";

    }
	return 0;
}
