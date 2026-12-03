#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5e5+5;
int c,t;
int n,q;
int a[MAXN],b[MAXN];
vector<int>adj[MAXN];
void solve(int w,int r)
{
	cout<<"0 ";
	return ;
}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n-1;i++)
		{
			int uu,vv;
			cin>>uu>>vv;
			adj[uu].emplace_back(vv);
			adj[vv].emplace_back(uu);
		}
		while(q--)
		{
			priority_queue<int>pq;
			for(int i=1;i<=n;i++)pq.emplace(min(a[i],b[i]));
			int w,r;
			cin>>w>>r;
			for(int i=1;i<=w+r;i++)
			{
				pq.pop();
				if(pq.empty())
				{
					break;
				}
			}
			int ans=0;
			if(pq.empty())
				solve(w,r);
			else{
			while(!pq.empty())
			{
				ans+=pq.top();
				pq.pop();
			}
			cout<<ans<<" ";}
		}
	}
	return 0;
}/*
freopen("bomb.in","w",stdin);
freopen("bomb.in","r",stdout);
freopen("bomb.out","r",stdin);
freopen("bomb.out","r",stdout);
freopen("bomb.out","w",stdin);
freopen("bomb.in","w",stdout);
xi wang neng jin mi ho xing wei da shang. 
zhe ci ti zen mo zhe mo nan /fn
wei shen mo wo xian kai de T3. 
bao li ye bu hao da.
zhi zuo le T1 hai you jiu ma /ll
chai dan bu hao wan.
bu xi xi
ming nian zai zhen ba.
luogu jing ran zhi gei wo fa wu gou/fn
wei sha chu zhong shen can jia bu gei gou zi. 
gan jue T1 bu gua dou zhi you 120pts zuo you.
zen mo zhe mo nan/ll
ru ci fen shu,ru he sheng xuan.
*/