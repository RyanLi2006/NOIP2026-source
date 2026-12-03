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
	long long get(long long x)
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
		long long r=1;
		for(int t:a) r*=(t+1ll);
		return r;
	}
	void main()
	{
		long long r=1;
		for(int i=2;i<=1000000000;i++)
			r=std::max(r,get(i));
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