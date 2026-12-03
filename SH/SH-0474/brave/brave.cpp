#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
const int INF=1e18+7;
bool vis[100000],ki[100000];
int dfs(vector<vector<int> > mp,vector<vector<int> > mpq,vector<int> &a,int att,int w,int r)
{
	int ne=1;
	int lst=w;
	int lst_val=0;
	bool f=0;
	for(int i=0;i<=n;i++)
	{
		vis[i]=0;
		ki[i]=0;
	}
	while(r>=0)
	{
		if(ki[w])
		{
			;
		}
		else if(att>=a[w])
		{
			ki[w]=1;
			f=1;
			att+=a[w];
		}
		else
		{
			if(vis[w]&&!f) break;
			if(lst!=w)
			{
				mp[lst][ne]=w;
				mpq[lst][ne]=lst_val;
			}
			lst_val=0;
			lst=w;
			f=0;
			ne^=1;
		}
		r-=mpq[w][ne];
		lst_val+=mpq[w][ne];
		w=mp[w][ne];
		vis[w]=1;
	}
	return att;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		vector<int> a(n);
		vector<int> x(n);
		vector<vector<int> > mp(n,vector<int>(2,0) );//记住，0是回头的路，1是向前的路。
		vector<vector<int> > mpq(n,vector<int>(2,INF) );
		for(int i=0;i<n;i++)
		{
			cin>>a[i];
		}
		for(int i=0;i<n;i++)
		{
			cin>>x[i];
			if(i>=1)
			{
				mp[i][0]=i-1;
				mp[i-1][1]=i;
				mpq[i-1][1]=x[i]-x[i-1];
				mpq[i][0]=x[i]-x[i-1];
			}
		}
		int att,w,r;
		for(int i=0;i<q;i++)
		{
			cin>>att>>w>>r;
			int wx=lower_bound(x.begin(),x.end(),w)-x.begin();
			if(wx>=n)
			{
				cout<<att<<" ";
				continue;
			}
			r-=(x[wx]-w);
			//cerr<<wx<<" "<<(x[wx]-w)<<'\n';
			int res=dfs(mp,mpq,a,att,wx,r);
			cout<<res<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
