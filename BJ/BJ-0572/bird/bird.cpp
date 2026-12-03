#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
map<vector<int> ,bool> mp;
long long p;
int n;
long long Pow(long long a,int b)
{	
	long long ans=1;
	while(b)
	{
		if(b&1)ans=ans*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return ans;
}
long long ans;
int cnt[100000];
void dfs(vector<int> xx)
{
	if(mp[xx])return ;
	mp[xx]=1;
	int sum=0;
	for(auto v:xx)sum+=v,sum%=MOD;
	ans+=Pow(p,sum);
	cnt[sum]++;
	ans%=MOD;
	//for(int i=0;i<n;i++)cout<<xx[i]<<' ';
	//cout<<endl;
	for(int x=0;x<n;x++)
	{
	for(int l=0;l<n;l++)
	{
		vector<int> yy=xx;
		for(int i=l;i<x;i++)yy[i]=x+1;
		for(int r=x;r<n;r++)
		{
			yy[r]=x+1;
			dfs(yy);
		}
	}
	}
	
	
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		vector<int> a;
		for(int i=1;i<=n;i++)
		{
			int aa;
			cin>>aa;
			a.push_back(aa);
		}
		dfs(a);
		//for(int i=1;i<=n*n;i++)cout<<cnt[i]<<' ';
		//cout<<endl;
		cout<<ans<<endl;
		mp.clear();
	}
	return 0;
}