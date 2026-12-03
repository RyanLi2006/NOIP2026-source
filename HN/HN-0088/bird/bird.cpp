#include <bits/stdc++.h>

namespace solve
{
	class mint
	{
		constexpr static long long p=1e9+7;
		long long x;
	public:
		mint():x(0){}
		mint(long long t):x(t%p){if(x<0)x+=p;}
		mint operator=(const mint& r){x=r.x;return *this;}
		friend mint operator+(const mint& a,const mint& b){mint c;c.x=a.x+b.x;if(c.x>=p)c.x-=p;return c;}
		friend mint operator-(const mint& a,const mint& b){mint c;c.x=a.x-b.x;;if(c.x<0)c.x+=p;return c;}
		friend mint operator*(const mint& a,const mint& b){mint c(a.x*b.x);return c;}
		mint operator+=(const mint& r){return *this=*this+r;}
		mint operator-=(const mint& r){return *this=*this-r;}
		mint operator*=(const mint& r){return *this=*this*r;}
		friend std::ostream& operator<<(std::ostream& os,const mint& x){os<<x.x;return os;}
		friend std::istream& operator>>(std::istream& is,mint& x){long long t;is>>t;x=t;return is;}
	};
	int n;
	mint p;
	std::vector<int> a;
	mint pow(mint a,long long b){mint r=1;for(;b;b>>=1,a*=a)if(b&1)r*=a;return r;}
	std::vector<mint> dp,f;
	void main1()
	{
		dp.assign(n+1,0);
		f.assign(n+1,0);

	} //28pts
	namespace solve2
	{
		std::set<std::vector<int>> res,ans;
		void dfs(std::vector<int> cur)
		{
			if(res.count(cur)) return;
			res.insert(cur);
			bool flag=true;
			for(int i=1;i<=n;i++)
				if(!cur[i])
					flag=false;
			if(flag) return;
			for(int i=1;i<=n;i++)
				for(int l=1;l<=i;l++)
					for(int r=i;r<=n;r++)
					{
						std::vector<int> next(cur);
						for(int j=l;j<=r;j++)
							if(!next[j])
								next[j]=i;
						if(next!=cur)
							dfs(next);
					}
		}
		void main2()
		{
			res.clear();ans.clear();
			dfs(std::vector<int>(n+1,0));
			for(auto y:res)
			{
				auto x=y;
				for(int i=1;i<=n;i++)
					if(!x[i]) x[i]=a[i];
				ans.insert(x);
			}
			mint S;
			for(auto x:ans)
				S+=pow(p,std::accumulate(x.begin(),x.end(),0ll));
			std::cout<<S;
		} //8pts
	}
	void main(int _c)
	{
		std::cin>>n>>p;
		a.resize(n+1);
		for(int i=1;i<=n;i++)
			std::cin>>a[i];
		if(_c==4||_c==5||_c==10||_c==12||_c==13||_c==20||_c==21) main1();
		if(_c==1||_c==2) solve2::main2();
		std::cout<<'\n';
	}
}

int main()
{
#define PROBLEM "bird"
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