#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,q,wh[N],at[N],pre[N],maxn[N];
vector<int> oto,tot;
bool sc,vis[N],dd[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	sc=(15<=c&&c<=17);
	for(int i=1;i<=t;i++)
	{
		cin>>n>>q;
		for(int j=1;j<=n;j++)cin>>at[j];
		for(int j=1;j<=n;j++)cin>>wh[j];
		if(sc)
		{
			for(int j=1;j<=n;j++)pre[j]=pre[j-1]+at[j];
			for(int j=1;j<=n;j++)maxn[j]=max(maxn[j-1],at[j]-pre[j-1]);
			for(int j=1;j<=q;j++)
			{
				int attack,where,turn,a,b,maxgo;
				cin>>attack>>where>>turn;
				maxgo=where+turn;
				a=upper_bound(maxn+1,maxn+1+n,attack)-maxn-1;
				b=upper_bound(wh+1,wh+1+n,maxgo)-wh-1;
				cout<<attack+pre[min(a,b)]<<' ';
			}
			cout<<'\n';
			continue;
		}
		for(int j=1;j<=q;j++)
		{
			int attack,where,turn,now,lr=1,to;
			cin>>attack>>where>>turn;
			now=upper_bound(wh+1,wh+1+n,where)-wh-1;
			while(turn)
			{
				to=now+lr;
				while(dd[to])to+=lr;
				if(to<1||to>n||abs(wh[to]-where)>turn)break;
				turn-=abs(wh[to]-where);
				where=wh[to];
				now=to;
				if(attack>=at[to])
				{
					dd[to]=1;
					tot.push_back(to);
					attack+=at[to];
				}
				else
				{
					if(vis[to])break;
					vis[to]=1;
					oto.push_back(to);
					lr*=-1;
				}
			}
			cout<<attack<<' ';
			for(int j=0;j<tot.size();j++)dd[tot[j]]=0;
			for(int j=0;j<oto.size();j++)vis[oto[j]]=0;
			tot.clear();
			oto.clear();
		}
		cout<<'\n';
	}
	return 0;
}