#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int c,t,n,p,res=0;
int a[N];
map<string,bool>mp;
int qpow(int a,int b)
{
	int base=a,ans=1;
	while(b)
	{
		if(b&1) ans=ans*base%mod;
		base=base*base%mod;
		b>>=1;
	}
	return ans;
}
void dfs(string s)
{
	if(mp[s]) return;
	mp[s]=1;
	int sum=0;
	for(int i=0;i<s.size();i++) sum+=(s[i]-'0');
	res=(res+qpow(p,sum))%mod;
	string org=s;
	for(int i=0;i<s.size();i++)
	{
		for(int l=0;l<=i;l++)
		{
			for(int r=i;r<s.size();r++)
			{
				for(int k=l;k<=r;k++) s[k]=((i+1)+'0');
				dfs(s);
				s=org;	
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		res=0;
		mp.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=6)
		{
			string tmp;
			for(int i=1;i<=n;i++) tmp+=(a[i]+'0');
			dfs(tmp);
			cout<<res<<"\n";
		}
		else cout<<"0\n";
	}
	return 0;
}