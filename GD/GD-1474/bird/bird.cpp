#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=5005;
const int mod=1e9+7;
int c,t,n,p,a[M],res;
string s;
vector<string> ans;
map<string,bool> mp;
void dfs(string s)
{
	if (!mp[s])
	{
		ans.push_back(s);
		//cout<<s<<'\n';
		mp[s]=1;
	}
	for (int i=1; i<=n; i++)
	{
		for (int j=1; j<=n; j++)
		{
			for (int k=j; k<=n; k++)
			{
				if (i<j||i>k) continue;
				string tmps="";
				for (int I=0; I<s.size(); I++)
				{
					if (I+1>=j&&I+1<=k) tmps+=(char)(i+'0');
					else tmps+=s[I];
				}
				if (!mp[tmps]) dfs(tmps);
			}
		}
	}
}
int qp(int a,int b)
{
	int ress=1;
	while (b)
	{
		if (b&1) ress=(ress*a)%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ress;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>p;
		s="";
		mp.clear();
		ans.clear();
		res=0;
		for (int i=1; i<=n; i++)
		{
			cin>>a[i];
			s+=to_string(a[i]);
		}
		dfs(s);
		for (int i=0; i<ans.size(); i++)
		{
			int sum=0;
			for (int j=0; j<ans[i].size(); j++) sum+=ans[i][j]-'0';
			res=(res+qp(p,sum))%mod;
		}
		cout<<res<<'\n';
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
