#include<bits/stdc++.h>
#define int long long
using namespace std;

int testcase,T;
int a,b;

int lcm(int a,int b) {return a*b/__gcd(a,b);}

inline vector<int> factor(int x)
{
	vector<int> res;
	for(int i=1;i*i<=x;i++)
	{
		if(x%i==0)
		{
			res.push_back(i);
			if(i*i!=x) res.push_back(x/i);
		}
	}
	return res;
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>testcase>>T;
	while(T--)
	{
		cin>>a>>b;
		int res=lcm(a,b);
		if(a>b) swap(a,b);
		if(a==b) {cout<<a<<'\n';continue;}
		vector<int> s=factor(b-a);
		for(int g:s)
		{
			int a1=(a/g+!!(a%g))*g;
			res=min(res,lcm(a1,a1+b-a));
		}
		cout<<res<<'\n';
	}
	return 0;
}
