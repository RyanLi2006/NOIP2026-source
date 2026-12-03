#include <bits/stdc++.h>

namespace solve
{
	int n,q;
	std::vector<long long> x,a;
	struct Query{long long a,x,t;int id;long long ans;};
	std::vector<Query> query;
	void main1()
	{
		long long b,y,t;
		while(q--)
		{
			std::cin>>b>>y>>t;
			int l=std::lower_bound(x.begin(),x.end(),y)-x.begin()-1,r=l+1,fail=0;
			for(bool f=true;;)
			{
				int next=(f?r:l);
				if(std::abs(x[next]-y)>t) break;
				if(fail>=2) break;
				t-=std::abs(x[next]-y);
				y=x[next];
				if(a[next]<=b)
				{
					fail=0,b+=a[next];
					(f?r++:l--);
				}
				else fail++,f=!f;
			}
			std::cout<<b<<' ';
		}
	}// 36pts
	void main2()
	{
		long long b,y,t;
		query.clear();
		for(int i=1;i<=q;i++)
		{
			std::cin>>b>>y>>t;
			query.push_back({b,y,t,i,0});
		}
		std::vector<long long> pre(n+2);
		std::partial_sum(a.begin()+1,a.end()-1,pre.begin()+1);
		std::sort(query.begin(),query.end(),[](Query a,Query b){
			return a.a<b.a;
		});
		int r=0;
		for(Query& q:query)
		{
			while(q.a+pre[r]>=a[r+1]) r++;
			if(q.x+q.t>=x[r]) q.ans=q.a+pre[r];
			else
			{
				int id=std::upper_bound(x.begin(),x.end(),q.x+q.t)-x.begin();
				q.ans=q.a+pre[id-1];
			}
		}
		std::sort(query.begin(),query.end(),[](Query a,Query b){
			return a.id<b.id;
		});
		for(Query q:query)
			std::cout<<q.ans<<' ';
	}// 12pts
	void main3()
	{
		long long b,y,t;
		std::vector<long long> pre(n+2);
		std::partial_sum(a.begin()+1,a.end()-1,pre.begin()+1);
		while(q--)
		{
			std::cin>>b>>y>>t;
			int l=std::lower_bound(x.begin(),x.end(),y)-x.begin()-1,r=l+1,fail=0;
			for(bool f=true;;)
			{
				if(b>=30)
				{
					int L=(f?r:1),R=(f?n:l);
					int mid,res=-1;
					while(L<=R)
					{
						mid=(L+R)>>1;
						if(std::abs(x[mid]-y)>t)
							(f?R=mid-1:L=mid+1);
						else (f?L=mid+1:R=mid-1),res=mid;
					}
					if(res!=-1) b+=(f?pre[res]-pre[r-1]:pre[l]-pre[res-1]); 
					break;
				}
				int next=(f?r:l);
				if(std::abs(x[next]-y)>t) break;
				if(fail>=2) break;
				t-=std::abs(x[next]-y);
				y=x[next];
				if(a[next]<=b)
				{
					fail=0,b+=a[next];
					(f?r++:l--);
				}
				else fail++,f=!f;
			}
			std::cout<<b<<' ';
		}
	} //12pts
	void main(int _c)
	{
		std::cin>>n>>q;
		x.resize(n+2);
		a.resize(n+2);
		x[0]=(long long)-4e18;a[0]=(long long)4e18;
		x[n+1]=(long long)4e18;a[n+1]=(long long)4e18;
		for(int i=1;i<=n;i++) std::cin>>a[i];
		for(int i=1;i<=n;i++) std::cin>>x[i];
		if(_c<=9) main1();
		if(15<=_c&&_c<=17) main2();
		if(10<=_c&&_c<=12) main3();
		std::cout<<'\n';
	}
}

int main()
{
#define PROBLEM "brave"
#if 1
	freopen(PROBLEM".in","r",stdin);
	freopen(PROBLEM".out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);std::cout.tie(0);
#endif
	int _c,T;std::cin>>_c>>T;
	while(T--) solve::main(_c);
	return 0;
} //60pts
/*
15 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
1 -10 15
10 -10 100
9 -9 10
5 -6 1
*/