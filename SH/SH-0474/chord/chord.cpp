#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
const int INF=1e9+7;
struct prm
{
	int x,cnt;
};
int gcd(int a,int b)
{
	if(b==0)
	{
		return a;
	}
	return gcd(b,a%b);
}
int lcm(int a,int b)
{
	return a*b/gcd(a,b);
}
bool cmp(prm a,prm b)
{
	return a.cnt<b.cnt;
}
int dfs(vector<prm> &prms,int l,int val)
{
	if(l==prms.size())
	{
		if(val>=min(a,b)) return val;
		else return INF;
	}
	int res=INF;
	res=min(dfs(prms,l+1,val),res);
	for(int i=0;i<prms[l].cnt;i++)
	{
		val*=prms[l].x;
		res=min(dfs(prms,l+1,val),res);
	}
	return res;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		int l=abs(a-b);
		vector<prm> prms;
		for(int i=2;i*i<=l;i++)
		{
			if(l%i==0)
			{
				int cnt=0;
				while(l%i==0)
				{
					l/=i;
					cnt++;
				}
				prms.push_back({i,cnt});
			}
		}
		if(l!=1)
		{
			prms.push_back({l,1});
		}
		sort(prms.begin(),prms.end(),cmp);
		l=dfs(prms,0,1);
		l=min(l,abs(a-b));
		if(l==0)
		{
			cout<<a<<'\n';
			continue;
		}
		l/=gcd(gcd(a,l),gcd(b,l));
		int A=((a+l-1)/l)*l;
		int B=((b+l-1)/l)*l;
		cout<<min(lcm(A,B),lcm(a,b) )<<'\n';
	}
}
