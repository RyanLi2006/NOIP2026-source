#include<bits/stdc++.h>
using namespace std;
long long _,t,a,b,c,C,ans;
vector<pair<long long,long long>>v;
void dfs(long long now,long long s)
{
	if(now==(long long)v.size())
	{
		int newb=s*((b+s-1)/s);
		ans=min(ans,(a+newb-b)*newb/s);
		return ;
	}
	long long cy=1;
	for(long long i=0;i<=v[now].second;i++)
	{
		dfs(now+1,s*cy);
		cy*=v[now].first;
	}
	return ;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>_>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		if(a<b) swap(a,b);
		C=c=a-b;
		ans=LONG_LONG_MAX;
		v.clear();
		for(long long i=2;i*i<=C;i++)
		{
			long long cnt=0;
			while(c%i==0)
			{
				c/=i;
				cnt++;
			}
			if(cnt) v.push_back({i,cnt});
		}
		if(c!=1) v.push_back({c,1});
		dfs(0,1);
		cout<<ans<<'\n';
	}
	return 0;
}
