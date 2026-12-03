#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 10,M = 1e9 + 7;
int c,t,n,q,ans;
map<string,bool> m;
int qpow(int x,int y)
{
	int res = 1;
	while(y)
	{
		if(y & 1) res = (res * x) % M;
		y >>= 1;
		x = (x * x) % M;
	}
	return res;
}
void dfs(string s)
{
//	cout<<"fdafds"<<endl;
	if(m[s])
	{
		return;
	}
	m[s] = true;
	int res = 0;
	string ss;
	ss = s;
	for(int i=0;i<s.size();i++)
	{
		res += (s[i] - '0');
//		cout<<res<<endl;
	}
//	cout<<ans<<endl;
	ans = (ans + qpow(q,res)) % M;
	for(int i=0;i<s.size();i++)
	{
		for(int l=i;l>=0;l--)
		{
			for(int r=i;r<s.size();r++)
			{
				for(int k=l;k<=r;k++)
				{
					s[k] = (i + 1) + '0';
				}
				dfs(s);
				for(int k=l;k<=r;k++)
				{
					s[k] = ss[k];
				}
			}
		}
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0); 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t -- )
	{
		m.clear();
		ans = 0;
		cin>>n>>q;
		string s = "";
		for(int i=1;i<=n;i++)
		{
			int x;
			cin>>x;
			s += (x + '0'); 
		}
		dfs(s); 
		cout<<ans<<endl;
	}
}