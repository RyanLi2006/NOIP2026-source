#include<bits/stdc++.h>
#define int long long
using namespace std;
const int m=1e9+7;
int c,t,n,ans,a[5005],p;
map<vector<int>,int> mp;
queue<vector<int>> q;
vector<int> vv;
int ksm(int k)
{
	int base=p,res=1;
	while(k)
	{
		if(k&1) res=(res*base)%m;
		base=(base*base)%m;
		k>>=1;
	}
	return res;
}
void bfs()
{
	while(!q.empty())
	{
		vector<int> v;
		for(int i=0;i<n;i++) v.push_back(q.front()[i]);
		for(int l=0;l<n;l++)
			for(int r=l;r<n;r++)
				for(int k=l;k<=r;k++)
				{
					for(int i=l;i<=r;i++) v[i]=k+1;
					if(mp.count(v)) continue;
					else
					{
						int sum=0;
						for(int j=0;j<n;j++) sum+=v[j];
						ans=(ans+ksm(sum))%m;
						mp[v]=1;
						q.push(v);
					}
					for(int i=l;i<=r;i++) v[i]=q.front()[i];
				}
		q.pop();
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		vv.clear();
		mp.clear();
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			vv.push_back(a[i]);
		}
		int sum=0;
		for(int j=0;j<n;j++) sum+=vv[j];
		ans=(ans+ksm(sum))%m;
		mp[vv]=1;
		q.push(vv);
		bfs();
		cout<<ans<<"\n";
	}
	return 0;
} 
