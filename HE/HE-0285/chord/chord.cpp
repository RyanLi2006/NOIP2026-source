#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,ans,cha;
vector<pair<int,int>> zhi;
void dfs(int x,int y)
{
	//cout<<x<<" "<<y<<endl;
	if(x==zhi.size())
	{
		ans=min((int)ceil((double)b/y)*((int)ceil((double)b/y)*y+cha),ans);
		return ;
	}
	int res=1;
	for(int i=0;i<=zhi[x].second;i++)
	{
		//cout<<zhi[x-1].first<<endl;
		dfs(x+1,y*res);
		res*=zhi[x].first;
	}
	return ;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		zhi.clear();
		cin>>a>>b;
		if(a<b)swap(a,b);
		cha=a-b;
		if(cha==0)
		{
			cout<<a<<endl;
		}
		else if(cha==1)
		{
			cout<<a*b<<endl;
		}
		else 
		{
			for(int i=2;i<=sqrt(cha);i++)
			{
				int oi=0;
				while(cha%i==0)
				{
					oi++;
					cha/=i;
				}
				if(oi)zhi.push_back({i,oi});
			}
			if(cha!=1)zhi.push_back({cha,1});
//			for(int i=0;i<zhi.size();i++)
//				cout<<zhi[i].first<<" "<<zhi[i].second<<endl;
			cha=a-b;
			ans=1e18;
			dfs(0,1);
			cout<<ans<<endl;
		}
	}
	return 0;
} 
