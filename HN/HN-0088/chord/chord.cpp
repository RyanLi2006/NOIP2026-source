#include <bits/stdc++.h>

namespace solve
{
	constexpr int sqrtV=40000;
	long long A,B,ans;
	std::vector<char> vis;
	std::vector<int> prime;
	void init()
	{
		vis.resize(sqrtV+1,true);
		vis[1]=false;
		for(int i=2;i<=sqrtV;i++)
		{
			if(vis[i]) prime.push_back(i);
			for(int p:prime)
			{
				if(i*p>sqrtV) break;
				vis[i*p]=false;
				if(i%p==0) break;
			}
		}
	}
	std::vector<int> p,a;
	void get(long long x)
	{
		for(int i:prime)
		{
			if(1ll*i*i>x) break;
			if(x%i!=0) continue;
			p.push_back(i);
			a.push_back(0);
			while(x%i==0)
				x/=i,a.back()++;
		}
		if(x!=1) p.push_back(x),a.push_back(1);
	}
	void dfs(int cur,long long d,const int& n)
	{
		if(cur==n)
		{
			long long x=((A-1)/d+1)*d-A;
			ans=std::min((A+x)*(B+x)/d,ans);
			return;
		}
		for(int i=0;i<=a[cur];i++)
			dfs(cur+1,d,n),d*=p[cur];
	}
	void main()
	{
		std::cin>>A>>B;
		if(A>B) std::swap(A,B);
		if(A==B) {std::cout<<A<<'\n';return;}
		p.clear();a.clear();get(B-A);
		ans=(long long)9e18;dfs(0,1,(int)p.size());
		std::cout<<ans<<'\n';
	}
}

int main()
{
#define PROBLEM "chord"
#if 1
	freopen(PROBLEM".in","r",stdin);
	freopen(PROBLEM".out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);std::cout.tie(0);
#endif
	int _c,T;std::cin>>_c>>T;
	solve::init();
	while(T--) solve::main();
	return 0;
}