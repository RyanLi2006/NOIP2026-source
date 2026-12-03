#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[20],t[20],ans[100000],cnt=0,mod=1e9+7;
map<pair<string,int> ,bool> mp;
map<string,int> mp2;
int n,p,c,T;
string solve()
{
	string res;
	for(int i=1;i<=n;i++)
		res+=char(a[i]+'0');
	return res;
}
void dfs(int cur,int depth)
{
	if(depth>3e5)return;
	string sl=solve();
	if(mp.find(make_pair(sl,cur))!=mp.end())return;
	else
	{
		mp[make_pair(sl,cur)]=1;
		if(!mp2[sl])
		{
			int res=0;
			for(int i=1;i<=n;i++)
				res+=a[i];
			ans[++cnt]=res;
			mp2[sl]=1;
		}
	}
	vector<int> t(20,0);
	for(int i=1;i<=cur;i++)
		for(int j=cur;j<=n;j++)
		{
			for(int k=i;k<=j;k++)
			{
				t[k]=a[k];
				a[k]=cur;
			}
			for(int k=1;k<=n;k++)
				dfs(k,depth+1);
			for(int k=i;k<=j;k++)
				a[k]=t[k];
		}
			
}
int ksm(int xx,int pp)
{
	int res=1;
	while(pp)
	{
		if(pp&1)res=res*xx%mod;
		pp>>=1;
		xx=xx*xx%mod;
	}
	return res;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		mp.clear();
		for(int i=1;i<=cnt;i++)
			ans[i]=0;
		cnt=0;
		for(int i=1;i<=n;i++)dfs(i,0);
		int num=0;
		for(int i=1;i<=cnt;i++)
			num=(num+ksm(p,ans[i]))%mod;
		cout<<num<<endl;
	}
	return 0;
}
