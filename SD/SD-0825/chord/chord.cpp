#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
int c,q;
long long a,b,k,ans;
vector<pair<long long,int>> v;
long long gcd(long long x,long long y)
{
	if(x==y || x==0) return y;
	return gcd(y%x,x);
}
long long lcm(long long x,long long y)
{
	return x/gcd(min(x,y),max(x,y))*y;
}
long long poww(long long a,long long b)
{
	if(b==0) return 1;
	if(b==1) return a;
	long long ress=poww(a,b/2);
	return (b%2 ? ress*ress*a:ress*ress);
}
void dfs(int pos,long long num)
{
	if(pos==v.size())
	{
		long long x=num-a;
		if(x<0) return;
		long long ra=num,rb=b+x;
		if(rb%ra==0) ans=min(ans,rb);
		return;
	}
	long long rnum=1;
	for(int i=0;i<=v[pos].second;i++)
	{
		dfs(pos+1,num*rnum);
		rnum*=v[pos].first;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>q;
	while(q--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0) cout<<b<<'\n';
		else if(b-a==1) cout<<a*b<<'\n';
		else if(a>b-a) cout<<min(lcm(b+(b-a-(b%(b-a))),a+(b-a-(a%(b-a)))),lcm(a,b))<<'\n';
		else
		{
			long long rr=b-a;
			for(long long i=2;i*i<=b-a && rr!=1;i++)
			{
				if(rr%i) continue;
				v.push_back(make_pair(i,1));
				rr/=i;
				while(rr%i==0)
				{
					rr/=i;
					v[v.size()-1].second++;
				}
			}
			if(rr!=1) v.push_back(make_pair(rr,1));
			ans=1e18+7;
			dfs(0,1);
			cout<<min(ans,lcm(a,b))<<'\n';
			v.clear();
		}
	}
	return 0;
}
