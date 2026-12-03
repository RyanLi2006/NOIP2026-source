#include <bits/stdc++.h>

namespace solve
{
	int n,q;
	std::vector<int> a,b;
	std::vector<std::vector<int>> T;
	struct Query{int w,r,id,ans;};
	std::vector<Query> query;
	struct BIT
	{
		std::vector<int> s;
		void modify(int x,int k){for(;x<=n;x+=x&-x)s[x]=std::min(k,s[x]);}
		int query(int x){int r=2e9;for(;x;x-=x&-x)r=std::min(r,s[x]);return r;}
	}bit;
	void main1()
	{
		std::vector<int> p(n);
		std::iota(p.begin(),p.end(),1);
		std::sort(p.begin(),p.end(),[](int x,int y){return a[x]>a[y];});
		std::vector<char> vis(n+1,false);
		query.clear();bit.s.assign(n+1,(int)2e9);
		for(int i=1;i<=q;i++)
		{
			int x,y;
			std::cin>>x>>y;
			query.push_back({x,y,i,0});
		}
		std::sort(query.begin(),query.end(),[](auto x,auto y){return x.w+x.r<y.w+y.r;});
		for(int i=0,j=0,c=0;i<q;i++)
		{
			int sum=query[i].w+query[i].r;
			while(j<n&&j<=sum)
			{
				int u=p[j++];
				c++;
				for(int v:T[u]) if(vis[v]) c--;
				vis[u]=true;
				bit.modify(c,a[u]);
			}
			query[i].ans=bit.query(query[i].r+1);
		}
		std::sort(query.begin(),query.end(),[](auto x,auto y){return x.id<y.id;});
		for(auto q:query)
			std::cout<<q.ans<<' ';
	}
	void main(int _c)
	{
		std::cin>>n>>q;
		a.resize(n+1);
		b.resize(n+1);
		T.resize(n+1,{});
		for(int i=1;i<=n;i++)
			std::cin>>a[i]>>b[i];
		for(int i=1,u,v;i<n;i++)
		{
			std::cin>>u>>v;
			T[u].push_back(v);
			T[v].push_back(u);
		}
		for(int i=1;i<=n;i++)
			std::sort(T[i].begin(),T[i].end());
		if(_c==17||_c==18) main1();
		std::cout<<'\n';
	}
}

int main()
{
#define PROBLEM "bomb"
#if 1
	freopen(PROBLEM".in","r",stdin);
	freopen(PROBLEM".out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);std::cout.tie(0);
#endif
	int _c,T;std::cin>>_c>>T;
	while(T--) solve::main(_c);
	return 0;
}